/*
 * popcount_parity.c - Branchless SWAR population count, parity, and bit reversal.
 *
 * Implements hardware-independent Hamming weight (popcount), even/odd parity,
 * Hamming distance, and 64-bit reversal using SIMD-Within-A-Register (SWAR)
 * parallel bit reductions.
 *
 * Time complexity: O(1).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static unsigned popcount64_swar(uint64_t x) {
    x = x - ((x >> 1) & 0x5555555555555555ULL);
    x = (x & 0x3333333333333333ULL) + ((x >> 2) & 0x3333333333333333ULL);
    x = (x + (x >> 4)) & 0x0F0F0F0F0F0F0F0FULL;
    return (unsigned)((x * 0x0101010101010101ULL) >> 56);
}

static unsigned popcount64_ref(uint64_t x) {
    unsigned c = 0;
    while (x != 0) {
        c += (unsigned)(x & 1ULL);
        x >>= 1;
    }
    return c;
}

static unsigned parity64(uint64_t x) {
    x ^= x >> 32;
    x ^= x >> 16;
    x ^= x >> 8;
    x ^= x >> 4;
    x &= 0xFULL;
    return (0x6996U >> x) & 1U;
}

static unsigned hamming_distance64(uint64_t a, uint64_t b) {
    return popcount64_swar(a ^ b);
}

static uint64_t reverse_bits64(uint64_t x) {
    x = ((x & 0x5555555555555555ULL) << 1)  | ((x >> 1)  & 0x5555555555555555ULL);
    x = ((x & 0x3333333333333333ULL) << 2)  | ((x >> 2)  & 0x3333333333333333ULL);
    x = ((x & 0x0F0F0F0F0F0F0F0FULL) << 4)  | ((x >> 4)  & 0x0F0F0F0F0F0F0F0FULL);
    x = ((x & 0x00FF00FF00FF00FFULL) << 8)  | ((x >> 8)  & 0x00FF00FF00FF00FFULL);
    x = ((x & 0x0000FFFF0000FFFFULL) << 16) | ((x >> 16) & 0x0000FFFF0000FFFFULL);
    return (x << 32) | (x >> 32);
}

int main(void) {
    const uint64_t samples[] = {
        0ULL, 1ULL, 2ULL, 3ULL, UINT64_MAX,
        0x5555555555555555ULL, 0xAAAAAAAAAAAAAAAAULL,
        0x0123456789ABCDEFULL, 0xFEDCBA9876543210ULL,
        0x8000000000000000ULL, 0x8000000000000001ULL
    };
    size_t n = sizeof(samples) / sizeof(samples[0]);

    for (size_t i = 0; i < n; i++) {
        uint64_t v = samples[i];
        unsigned ref = popcount64_ref(v);
        assert(popcount64_swar(v) == ref);
        assert(parity64(v) == (ref & 1U));
        uint64_t rev = reverse_bits64(v);
        assert(reverse_bits64(rev) == v);
        assert(popcount64_swar(rev) == ref);
    }

    assert(reverse_bits64(1ULL) == (1ULL << 63));
    assert(reverse_bits64(0x0F00000000000000ULL) == 0x00000000000000F0ULL);
    assert(hamming_distance64(0xFFULL, 0x0FULL) == 4U);
    assert(hamming_distance64(0ULL, UINT64_MAX) == 64U);
    assert(hamming_distance64(0x12345678ULL, 0x12345678ULL) == 0U);

    /* Fuzz with deterministic LCG. */
    uint64_t state = 0x9E3779B97F4A7C15ULL;
    for (int i = 0; i < 10000; i++) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        unsigned ref = popcount64_ref(state);
        assert(popcount64_swar(state) == ref);
        assert(parity64(state) == (ref & 1U));
        assert(reverse_bits64(reverse_bits64(state)) == state);
    }

    printf("popcount_parity: all tests passed\n");
    return 0;
}
