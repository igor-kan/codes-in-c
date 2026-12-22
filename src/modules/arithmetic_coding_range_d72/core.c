#include "interface.h"
#include <math.h>
#include <string.h>

typedef struct {
    uint8_t* out;
    size_t cap;
    size_t pos;
    uint8_t cur;
    uint32_t nbits;
    uint64_t total_bits;
    int ok;
} ac_d72_bitwriter_t;

typedef struct {
    const uint8_t* data;
    uint64_t bit_length;
    uint64_t pos;
} ac_d72_bitreader_t;

static void ac_d72_bw_put(ac_d72_bitwriter_t* w, unsigned bit) {
    if (!w->ok) return;
    w->cur = (uint8_t)((w->cur << 1) | (bit ? 1U : 0U));
    w->nbits += 1U;
    w->total_bits += 1ULL;
    if (w->nbits == 8U) {
        if (w->pos >= w->cap) {
            w->ok = 0;
            return;
        }
        w->out[w->pos++] = w->cur;
        w->cur = 0U;
        w->nbits = 0U;
    }
}

static uint32_t ac_d72_br_get(ac_d72_bitreader_t* r) {
    if (r->pos >= r->bit_length) return 0U;
    size_t byte_idx = (size_t)(r->pos >> 3);
    uint32_t shift = 7U - (uint32_t)(r->pos & 7ULL);
    uint32_t bit = (uint32_t)((r->data[byte_idx] >> shift) & 1U);
    r->pos += 1ULL;
    return bit;
}

arithmetic_coding_range_d72_report_t arithmetic_coding_range_d72_encode(
    const uint8_t* input,
    size_t n,
    const uint8_t* freqs,
    uint32_t alphabet,
    uint8_t* out,
    size_t out_cap) {
    arithmetic_coding_range_d72_report_t report = {0U, 0ULL, 0};
    if (freqs == NULL || alphabet == 0U || alphabet > 256U) return report;
    if (n == 0U) {
        report.ok = 1;
        return report;
    }
    if (input == NULL || out == NULL) return report;
    uint64_t total = 0ULL;
    for (uint32_t i = 0U; i < alphabet; ++i) total += (uint64_t)freqs[i];
    if (total == 0ULL) return report;
    const uint64_t HALF = 0x80000000ULL;
    const uint64_t Q1 = 0x40000000ULL;
    const uint64_t Q3 = 0xC0000000ULL;
    const uint64_t MASK = 0xFFFFFFFFULL;
    uint64_t low = 0ULL;
    uint64_t high = MASK;
    uint64_t pending = 0ULL;
    ac_d72_bitwriter_t bw = {out, out_cap, 0U, 0U, 0U, 0ULL, 1};
    for (size_t k = 0U; k < n && bw.ok; ++k) {
        uint8_t sym = input[k];
        if ((uint32_t)sym >= alphabet || freqs[sym] == 0U) return report;
        uint64_t cum_low = 0ULL;
        for (uint32_t i = 0U; i < (uint32_t)sym; ++i) cum_low += (uint64_t)freqs[i];
        uint64_t cum_high = cum_low + (uint64_t)freqs[sym];
        uint64_t range = high - low + 1ULL;
        high = low + (uint64_t)(((unsigned __int128)range * cum_high) / total) - 1ULL;
        low = low + (uint64_t)(((unsigned __int128)range * cum_low) / total);
        for (;;) {
            if (high < HALF) {
                ac_d72_bw_put(&bw, 0U);
                while (pending > 0ULL) {
                    ac_d72_bw_put(&bw, 1U);
                    --pending;
                }
            } else if (low >= HALF) {
                ac_d72_bw_put(&bw, 1U);
                while (pending > 0ULL) {
                    ac_d72_bw_put(&bw, 0U);
                    --pending;
                }
                low -= HALF;
                high -= HALF;
            } else if (low >= Q1 && high < Q3) {
                pending += 1ULL;
                low -= Q1;
                high -= Q1;
            } else {
                break;
            }
            low = (low << 1) & MASK;
            high = ((high << 1) | 1ULL) & MASK;
            if (!bw.ok) break;
        }
        if (!bw.ok) return report;
    }
    pending += 1ULL;
    if (low < Q1) {
        ac_d72_bw_put(&bw, 0U);
        while (pending > 0ULL) {
            ac_d72_bw_put(&bw, 1U);
            --pending;
        }
    } else {
        ac_d72_bw_put(&bw, 1U);
        while (pending > 0ULL) {
            ac_d72_bw_put(&bw, 0U);
            --pending;
        }
    }
    if (!bw.ok) return report;
    if (bw.nbits > 0U) {
        if (bw.pos >= bw.cap) return report;
        bw.out[bw.pos++] = (uint8_t)(bw.cur << (8U - bw.nbits));
    }
    report.bytes_written = bw.pos;
    report.bit_length = bw.total_bits;
    report.ok = 1;
    return report;
}

size_t arithmetic_coding_range_d72_decode(
    const uint8_t* codeword,
    uint64_t bit_length,
    const uint8_t* freqs,
    uint32_t alphabet,
    size_t n_symbols,
    uint8_t* out,
    size_t out_cap) {
    if (n_symbols == 0U) return 0U;
    if (codeword == NULL || freqs == NULL || alphabet == 0U || alphabet > 256U) return 0U;
    if (out == NULL || out_cap < n_symbols) return 0U;
    uint64_t total = 0ULL;
    for (uint32_t i = 0U; i < alphabet; ++i) total += (uint64_t)freqs[i];
    if (total == 0ULL) return 0U;
    const uint64_t HALF = 0x80000000ULL;
    const uint64_t Q1 = 0x40000000ULL;
    const uint64_t Q3 = 0xC0000000ULL;
    const uint64_t MASK = 0xFFFFFFFFULL;
    ac_d72_bitreader_t br = {codeword, bit_length, 0ULL};
    uint64_t low = 0ULL;
    uint64_t high = MASK;
    uint64_t value = 0ULL;
    for (int i = 0; i < 32; ++i) {
        value = (value << 1) | (uint64_t)ac_d72_br_get(&br);
    }
    for (size_t k = 0U; k < n_symbols; ++k) {
        if (value < low || value > high) return 0U;
        uint64_t range = high - low + 1ULL;
        uint64_t scaled = (uint64_t)((((unsigned __int128)((value - low) + 1ULL) * total) - 1ULL) / range);
        uint64_t cum_low = 0ULL;
        uint64_t cum_high = 0ULL;
        uint32_t sym = alphabet;
        for (uint32_t i = 0U; i < alphabet; ++i) {
            uint64_t next = cum_low + (uint64_t)freqs[i];
            if (freqs[i] > 0U && scaled >= cum_low && scaled < next) {
                sym = i;
                cum_high = next;
                break;
            }
            cum_low = next;
        }
        if (sym == alphabet) return 0U;
        out[k] = (uint8_t)sym;
        high = low + (uint64_t)(((unsigned __int128)range * cum_high) / total) - 1ULL;
        low = low + (uint64_t)(((unsigned __int128)range * cum_low) / total);
        for (;;) {
            if (high < HALF) {
                /* no offset adjustments needed */
            } else if (low >= HALF) {
                value -= HALF;
                low -= HALF;
                high -= HALF;
            } else if (low >= Q1 && high < Q3) {
                value -= Q1;
                low -= Q1;
                high -= Q1;
            } else {
                break;
            }
            low = (low << 1) & MASK;
            high = ((high << 1) | 1ULL) & MASK;
            value = ((value << 1) & MASK) | (uint64_t)ac_d72_br_get(&br);
        }
    }
    return n_symbols;
}
