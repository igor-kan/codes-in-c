/*
 * next_power_of_two.c - Safe power-of-two rounding and integer log2.
 *
 * Implements overflow-aware bit-smearing operations on 64-bit unsigned
 * integers: is_pow2, next_pow2 (returning 0 on overflow), prev_pow2,
 * and floor_log2 / ceil_log2.
 *
 * Time complexity: O(1).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

static bool is_pow2_u64(uint64_t x) {
    return x != 0 && (x & (x - 1)) == 0;
}

/* Returns smallest power of 2 >= x, or 0 if x > 2^63 (overflow). */
static uint64_t next_pow2_u64(uint64_t x) {
    if (x == 0) {
        return 1ULL;
    }
    if (x > (1ULL << 63)) {
        return 0ULL;
    }
    x--;
    x |= x >> 1;
    x |= x >> 2;
    x |= x >> 4;
    x |= x >> 8;
    x |= x >> 16;
    x |= x >> 32;
    return x + 1ULL;
}

/* Returns largest power of 2 <= x, or 0 for x == 0. */
static uint64_t prev_pow2_u64(uint64_t x) {
    if (x == 0) {
        return 0ULL;
    }
    x |= x >> 1;
    x |= x >> 2;
    x |= x >> 4;
    x |= x >> 8;
    x |= x >> 16;
    x |= x >> 32;
    return x - (x >> 1);
}

static unsigned floor_log2_u64(uint64_t x) {
    assert(x != 0);
    unsigned r = 0;
    if (x >= (1ULL << 32)) { x >>= 32; r += 32; }
    if (x >= (1ULL << 16)) { x >>= 16; r += 16; }
    if (x >= (1ULL << 8))  { x >>= 8;  r += 8;  }
    if (x >= (1ULL << 4))  { x >>= 4;  r += 4;  }
    if (x >= (1ULL << 2))  { x >>= 2;  r += 2;  }
    if (x >= (1ULL << 1))  { r += 1; }
    return r;
}

static unsigned ceil_log2_u64(uint64_t x) {
    assert(x != 0);
    return is_pow2_u64(x) ? floor_log2_u64(x) : floor_log2_u64(x) + 1U;
}

int main(void) {
    assert(!is_pow2_u64(0));
    assert(is_pow2_u64(1));
    assert(is_pow2_u64(2));
    assert(!is_pow2_u64(3));
    assert(is_pow2_u64(1ULL << 63));
    assert(!is_pow2_u64(UINT64_MAX));

    assert(next_pow2_u64(0) == 1);
    assert(next_pow2_u64(1) == 1);
    assert(next_pow2_u64(2) == 2);
    assert(next_pow2_u64(3) == 4);
    assert(next_pow2_u64(1ULL << 63) == (1ULL << 63));
    assert(next_pow2_u64((1ULL << 63) + 1) == 0);
    assert(next_pow2_u64(UINT64_MAX) == 0);

    assert(prev_pow2_u64(0) == 0);
    assert(prev_pow2_u64(1) == 1);
    assert(prev_pow2_u64(3) == 2);
    assert(prev_pow2_u64(1023) == 512);
    assert(prev_pow2_u64(1024) == 1024);
    assert(prev_pow2_u64(UINT64_MAX) == (1ULL << 63));

    for (unsigned k = 0; k < 64; k++) {
        uint64_t p = 1ULL << k;
        assert(floor_log2_u64(p) == k);
        assert(ceil_log2_u64(p) == k);
        if (k > 0) {
            assert(floor_log2_u64(p + 1) == k);
            assert(ceil_log2_u64(p + 1) == k + 1);
        }
    }

    for (uint64_t v = 1; v <= 10000; v++) {
        uint64_t np = next_pow2_u64(v);
        uint64_t pp = prev_pow2_u64(v);
        assert(is_pow2_u64(np) && np >= v && np < 2 * v);
        assert(is_pow2_u64(pp) && pp <= v && pp * 2 > v);
    }

    printf("next_power_of_two: all tests passed\n");
    return 0;
}
