/*
 * gosper_hack.c - Enumerate all k-subsets of an n-bit set (Gosper's hack).
 *
 * Advances a bitmask `x` containing exactly k set bits to the next larger
 * integer with the same popcount in O(1) using two's-complement arithmetic.
 *
 * Time complexity: O(1) per subset, O(C(n, k)) total.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static uint64_t next_k_combination(uint64_t x) {
    uint64_t c = x & (0ULL - x);       /* Lowest set bit. */
    uint64_t r = x + c;                /* Propagate carry to first 0 above run of 1s. */
    return (((r ^ x) >> 2) / c) | r;   /* Shift remaining 1s down to LSBs. */
}

static unsigned popcount64(uint64_t x) {
    unsigned n = 0;
    while (x != 0) {
        x &= x - 1;
        n++;
    }
    return n;
}

static uint64_t binomial(unsigned n, unsigned k) {
    if (k > n) {
        return 0;
    }
    if (k > n - k) {
        k = n - k;
    }
    uint64_t res = 1;
    for (unsigned i = 1; i <= k; i++) {
        res = res * (n - k + i) / i;
    }
    return res;
}

int main(void) {
    for (unsigned n = 1; n <= 12; n++) {
        uint64_t limit = 1ULL << n;
        for (unsigned k = 1; k <= n; k++) {
            uint64_t comb = (1ULL << k) - 1ULL;
            uint64_t prev = 0;
            uint64_t count = 0;
            while (comb < limit) {
                assert(popcount64(comb) == k);
                if (count > 0) {
                    assert(comb > prev);
                }
                prev = comb;
                count++;
                comb = next_k_combination(comb);
            }
            assert(count == binomial(n, k));
        }
    }

    /* Spot-check sequence for n=4, k=2: C(4,2)=6. */
    const uint64_t seq[6] = {
        0x3, /* 0011 */
        0x5, /* 0101 */
        0x6, /* 0110 */
        0x9, /* 1001 */
        0xA, /* 1010 */
        0xC  /* 1100 */
    };
    uint64_t cur = seq[0];
    for (int i = 0; i < 6; i++) {
        assert(cur == seq[i]);
        cur = next_k_combination(cur);
    }

    printf("gosper_hack: all tests passed\n");
    return 0;
}
