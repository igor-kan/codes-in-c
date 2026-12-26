/*
 * de_bruijn_lsb.c - O(1) trailing-zero index lookup via De Bruijn sequence.
 *
 * Isolates the lowest set bit `lsb = x & -x` (a power of 2), multiplies by a
 * 64-bit binary De Bruijn constant whose 6-bit windows are all distinct, and
 * uses the top 6 bits to index a 64-entry table.
 *
 * Time complexity: O(1) branchless.
 * Space complexity: O(1) (64-byte lookup table).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static const uint64_t DEBRUIJN64 = 0x03F79D71B4CB0A89ULL;

static uint8_t lsb_table[64];

static void init_debruijn_table(void) {
    for (unsigned i = 0; i < 64; i++) {
        uint64_t bit = 1ULL << i;
        unsigned idx = (unsigned)((bit * DEBRUIJN64) >> 58);
        lsb_table[idx] = (uint8_t)i;
    }
}

static unsigned debruijn_ctz64(uint64_t x) {
    assert(x != 0);
    uint64_t lsb = x & (0ULL - x);
    return lsb_table[(lsb * DEBRUIJN64) >> 58];
}

int main(void) {
    init_debruijn_table();

    /* Verify all 64 slots of the table are a permutation of 0..63. */
    uint64_t seen = 0;
    for (unsigned i = 0; i < 64; i++) {
        assert(lsb_table[i] < 64);
        seen |= (1ULL << lsb_table[i]);
    }
    assert(seen == UINT64_MAX);

    /* Verify every single-bit value. */
    for (unsigned i = 0; i < 64; i++) {
        assert(debruijn_ctz64(1ULL << i) == i);
    }

    /* Verify multi-bit values with randomized upper bits. */
    uint64_t rng = 0x123456789ABCDEF0ULL;
    for (unsigned i = 0; i < 64; i++) {
        for (int t = 0; t < 20; t++) {
            rng = rng * 6364136223846793005ULL + 1ULL;
            uint64_t v = (rng | 1ULL) << i;
            assert(debruijn_ctz64(v) == i);
        }
    }

    printf("de_bruijn_lsb: all tests passed\n");
    return 0;
}
