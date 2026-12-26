/*
 * clz_ctz_portable.c - Portable ISO C11 CLZ, CTZ, FFS, and MSB helpers.
 *
 * Avoids compiler-specific builtins (__builtin_clzll) while executing in
 * O(log w) branch-minimal steps on any 64-bit platform.
 *
 * Time complexity: O(1) (fixed 6 steps for 64-bit integers).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static unsigned clz64(uint64_t x) {
    if (x == 0) {
        return 64U;
    }
    unsigned n = 0;
    if ((x & 0xFFFFFFFF00000000ULL) == 0) { n += 32; x <<= 32; }
    if ((x & 0xFFFF000000000000ULL) == 0) { n += 16; x <<= 16; }
    if ((x & 0xFF00000000000000ULL) == 0) { n += 8;  x <<= 8;  }
    if ((x & 0xF000000000000000ULL) == 0) { n += 4;  x <<= 4;  }
    if ((x & 0xC000000000000000ULL) == 0) { n += 2;  x <<= 2;  }
    if ((x & 0x8000000000000000ULL) == 0) { n += 1; }
    return n;
}

static unsigned ctz64(uint64_t x) {
    if (x == 0) {
        return 64U;
    }
    unsigned n = 0;
    if ((x & 0x00000000FFFFFFFFULL) == 0) { n += 32; x >>= 32; }
    if ((x & 0x000000000000FFFFULL) == 0) { n += 16; x >>= 16; }
    if ((x & 0x00000000000000FFULL) == 0) { n += 8;  x >>= 8;  }
    if ((x & 0x000000000000000FULL) == 0) { n += 4;  x >>= 4;  }
    if ((x & 0x0000000000000003ULL) == 0) { n += 2;  x >>= 2;  }
    if ((x & 0x0000000000000001ULL) == 0) { n += 1; }
    return n;
}

/* 1-based index of least significant set bit, or 0 if x == 0. */
static unsigned ffs64(uint64_t x) {
    return x == 0 ? 0U : ctz64(x) + 1U;
}

static uint64_t msb_mask64(uint64_t x) {
    return x == 0 ? 0ULL : (1ULL << (63U - clz64(x)));
}

int main(void) {
    assert(clz64(0) == 64U);
    assert(ctz64(0) == 64U);
    assert(ffs64(0) == 0U);
    assert(msb_mask64(0) == 0ULL);

    for (unsigned i = 0; i < 64; i++) {
        uint64_t bit = 1ULL << i;
        assert(clz64(bit) == 63U - i);
        assert(ctz64(bit) == i);
        assert(ffs64(bit) == i + 1U);
        assert(msb_mask64(bit) == bit);
    }

    assert(clz64(UINT64_MAX) == 0U);
    assert(ctz64(UINT64_MAX) == 0U);
    assert(msb_mask64(UINT64_MAX) == (1ULL << 63));
    assert(clz64(0x0000F00000000000ULL) == 16U);
    assert(ctz64(0x0000F00000000000ULL) == 44U);
    assert(ffs64(0x0000F00000000000ULL) == 45U);
    assert(msb_mask64(0x0000F00000000000ULL) == (1ULL << 47));

    printf("clz_ctz_portable: all tests passed\n");
    return 0;
}
