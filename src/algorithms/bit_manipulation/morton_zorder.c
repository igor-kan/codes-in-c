/*
 * morton_zorder.c - 2D and 3D Morton (Z-order) space-filling curve coding.
 *
 * Interleaves integer coordinates into a single 64-bit Morton key using
 * branchless bit-dilation ("magic bits") masks, preserving spatial locality
 * for quadtrees, octrees, and cache-oblivious grid traversal.
 *
 * Time complexity: O(1) per encode/decode.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static uint64_t split_by_2(uint32_t x) {
    uint64_t v = x;
    v = (v | (v << 16)) & 0x0000FFFF0000FFFFULL;
    v = (v | (v << 8))  & 0x00FF00FF00FF00FFULL;
    v = (v | (v << 4))  & 0x0F0F0F0F0F0F0F0FULL;
    v = (v | (v << 2))  & 0x3333333333333333ULL;
    v = (v | (v << 1))  & 0x5555555555555555ULL;
    return v;
}

static uint32_t compact_by_2(uint64_t v) {
    v &= 0x5555555555555555ULL;
    v = (v | (v >> 1))  & 0x3333333333333333ULL;
    v = (v | (v >> 2))  & 0x0F0F0F0F0F0F0F0FULL;
    v = (v | (v >> 4))  & 0x00FF00FF00FF00FFULL;
    v = (v | (v >> 8))  & 0x0000FFFF0000FFFFULL;
    v = (v | (v >> 16)) & 0x00000000FFFFFFFFULL;
    return (uint32_t)v;
}

static uint64_t morton2d_encode(uint32_t x, uint32_t y) {
    return split_by_2(x) | (split_by_2(y) << 1);
}

static void morton2d_decode(uint64_t code, uint32_t *x, uint32_t *y) {
    *x = compact_by_2(code);
    *y = compact_by_2(code >> 1);
}

/* 3D Morton coding supports 21 bits per coordinate (3 * 21 = 63 bits). */
static uint64_t split_by_3(uint32_t x) {
    uint64_t v = x & 0x1FFFFFU;
    v = (v | (v << 32)) & 0x1F00000000FFFFULL;
    v = (v | (v << 16)) & 0x1F0000FF0000FFULL;
    v = (v | (v << 8))  & 0x100F00F00F00F00FULL;
    v = (v | (v << 4))  & 0x10C30C30C30C30C3ULL;
    v = (v | (v << 2))  & 0x1249249249249249ULL;
    return v;
}

static uint32_t compact_by_3(uint64_t v) {
    v &= 0x1249249249249249ULL;
    v = (v | (v >> 2))  & 0x10C30C30C30C30C3ULL;
    v = (v | (v >> 4))  & 0x100F00F00F00F00FULL;
    v = (v | (v >> 8))  & 0x1F0000FF0000FFULL;
    v = (v | (v >> 16)) & 0x1F00000000FFFFULL;
    v = (v | (v >> 32)) & 0x00000000001FFFFFULL;
    return (uint32_t)v;
}

static uint64_t morton3d_encode(uint32_t x, uint32_t y, uint32_t z) {
    return split_by_3(x) | (split_by_3(y) << 1) | (split_by_3(z) << 2);
}

static void morton3d_decode(uint64_t code, uint32_t *x, uint32_t *y, uint32_t *z) {
    *x = compact_by_3(code);
    *y = compact_by_3(code >> 1);
    *z = compact_by_3(code >> 2);
}

int main(void) {
    /* Exhaustive check for small 2D grid. */
    for (uint32_t y = 0; y < 64; y++) {
        for (uint32_t x = 0; x < 64; x++) {
            uint64_t code = morton2d_encode(x, y);
            uint32_t dx = 0, dy = 0;
            morton2d_decode(code, &dx, &dy);
            assert(dx == x && dy == y);
        }
    }

    /* Check 2D extremes. */
    {
        uint32_t x = 0xDEADBEEFU, y = 0xCAFEBABEU, dx = 0, dy = 0;
        morton2d_decode(morton2d_encode(x, y), &dx, &dy);
        assert(dx == x && dy == y);
        assert(morton2d_encode(1, 0) == 1ULL);
        assert(morton2d_encode(0, 1) == 2ULL);
        assert(morton2d_encode(1, 1) == 3ULL);
    }

    /* Check 3D round-trip on grid and boundary values. */
    for (uint32_t z = 0; z < 16; z++) {
        for (uint32_t y = 0; y < 16; y++) {
            for (uint32_t x = 0; x < 16; x++) {
                uint64_t code = morton3d_encode(x, y, z);
                uint32_t dx = 0, dy = 0, dz = 0;
                morton3d_decode(code, &dx, &dy, &dz);
                assert(dx == x && dy == y && dz == z);
            }
        }
    }

    {
        uint32_t x = 0x1FFFFFU, y = 0x123456U, z = 0x0ABCDEU;
        uint32_t dx = 0, dy = 0, dz = 0;
        morton3d_decode(morton3d_encode(x, y, z), &dx, &dy, &dz);
        assert(dx == x && dy == y && dz == z);
        assert(morton3d_encode(1, 0, 0) == 1ULL);
        assert(morton3d_encode(0, 1, 0) == 2ULL);
        assert(morton3d_encode(0, 0, 1) == 4ULL);
    }

    printf("morton_zorder: all tests passed\n");
    return 0;
}
