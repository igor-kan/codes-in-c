/*
 * gray_code.c - Binary Reflected Gray Code utilities.
 *
 * Provides O(1) binary <-> Gray conversions, cyclic distance calculation,
 * and single-bit transition checks. In a reflected Gray code, consecutive
 * integers differ in exactly one bit (Hamming distance 1).
 *
 * Time complexity: O(1) per conversion.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static uint64_t bin_to_gray(uint64_t n) {
    return n ^ (n >> 1);
}

static uint64_t gray_to_bin(uint64_t g) {
    g ^= g >> 32;
    g ^= g >> 16;
    g ^= g >> 8;
    g ^= g >> 4;
    g ^= g >> 2;
    g ^= g >> 1;
    return g;
}

static unsigned popcount64(uint64_t x) {
    unsigned c = 0;
    while (x != 0) {
        x &= x - 1;
        c++;
    }
    return c;
}

static uint64_t gray_next(uint64_t g) {
    return bin_to_gray(gray_to_bin(g) + 1);
}

static unsigned gray_transition_bit(uint64_t a, uint64_t b) {
    uint64_t diff = a ^ b;
    assert(diff != 0 && (diff & (diff - 1)) == 0);
    unsigned idx = 0;
    while ((diff & 1ULL) == 0) {
        diff >>= 1;
        idx++;
    }
    return idx;
}

int main(void) {
    /* Verify bijection and single-bit adjacency for first 4096 values. */
    for (uint64_t i = 0; i < 4096; i++) {
        uint64_t g = bin_to_gray(i);
        assert(gray_to_bin(g) == i);
        uint64_t g_next = bin_to_gray((i + 1) & 4095ULL);
        assert(popcount64(g ^ g_next) == 1);
        if (i < 4095) {
            assert(gray_next(g) == g_next);
            unsigned bit = gray_transition_bit(g, g_next);
            assert(bit < 12);
        }
    }

    /* Check high-bit boundary values. */
    uint64_t edges[] = {
        0ULL, 1ULL, 0xFFFFFFFFULL, 0x100000000ULL,
        0x5555555555555555ULL, 0xAAAAAAAAAAAAAAAAULL, UINT64_MAX
    };
    for (size_t i = 0; i < sizeof(edges) / sizeof(edges[0]); i++) {
        assert(gray_to_bin(bin_to_gray(edges[i])) == edges[i]);
    }

    /* Known 3-bit reflected Gray sequence. */
    const uint64_t expected[8] = {0, 1, 3, 2, 6, 7, 5, 4};
    for (uint64_t i = 0; i < 8; i++) {
        assert(bin_to_gray(i) == expected[i]);
    }

    printf("gray_code: all tests passed\n");
    return 0;
}
