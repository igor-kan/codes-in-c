#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(arithmetic_coding_range_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72020002ULL;
for (int trial = 0; trial < 140; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint32_t alphabet = 2U + (uint32_t)(state % 7ULL);
    uint8_t freqs[8] = {0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U};
    for (uint32_t i = 0U; i < alphabet; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        freqs[i] = (uint8_t)(1U + (state % 5ULL));
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 65ULL);
    uint8_t src[64];
    uint8_t dst[64];
    uint8_t code[192];
    for (size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        src[i] = (uint8_t)(state % (uint64_t)alphabet);
    }
    arithmetic_coding_range_d72_report_t enc = arithmetic_coding_range_d72_encode(src, n, freqs, alphabet, code, sizeof(code));
    assert(enc.ok == 1);
    assert((size_t)enc.bytes_written <= sizeof(code));
    if (n == 0U) {
        assert(enc.bytes_written == 0U && enc.bit_length == 0ULL);
        assert(arithmetic_coding_range_d72_decode(code, 0ULL, freqs, alphabet, 0U, dst, sizeof(dst)) == 0U);
        continue;
    }
    assert(enc.bytes_written > 0U);
    assert(enc.bit_length <= (uint64_t)enc.bytes_written * 8ULL);
    size_t dec = arithmetic_coding_range_d72_decode(code, enc.bit_length, freqs, alphabet, n, dst, sizeof(dst));
    assert(dec == n);
    assert(memcmp(src, dst, n) == 0);
}
    return 0;
}
