/*
 * bit_matrix_transpose.c - 8x8 binary matrix transpose in O(log 8) steps.
 *
 * Represents an 8x8 bit matrix in a single `uint64_t` (row-major, 1 byte per
 * row) and transposes it via Hacker's Delight delta-swap masks in 3 stages.
 * Useful for SIMD/bitboard operations, chess engines, and coding theory.
 *
 * Time complexity: O(1) (3 masked shift-XOR stages).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>

static uint64_t transpose8x8(uint64_t x) {
    uint64_t t;
    t = (x ^ (x >> 7)) & 0x00AA00AA00AA00AAULL;
    x = x ^ t ^ (t << 7);
    t = (x ^ (x >> 14)) & 0x0000CCCC0000CCCCULL;
    x = x ^ t ^ (t << 14);
    t = (x ^ (x >> 28)) & 0x00000000F0F0F0F0ULL;
    x = x ^ t ^ (t << 28);
    return x;
}

static uint64_t transpose8x8_ref(uint64_t m) {
    uint64_t out = 0;
    for (int r = 0; r < 8; r++) {
        for (int c = 0; c < 8; c++) {
            uint64_t bit = (m >> (r * 8 + c)) & 1ULL;
            out |= bit << (c * 8 + r);
        }
    }
    return out;
}

int main(void) {
    /* Identity matrix is symmetric under transpose. */
    uint64_t eye = 0x8040201008040201ULL;
    assert(transpose8x8(eye) == eye);

    /* Single row 0 becomes column 0. */
    uint64_t row0 = 0x00000000000000FFULL;
    uint64_t col0 = 0x0101010101010101ULL;
    assert(transpose8x8(row0) == col0);
    assert(transpose8x8(col0) == row0);

    /* Verify against reference and involution property M^T^T = M. */
    uint64_t rng = 0xDEADBEEFCAFEBABEULL;
    for (int i = 0; i < 5000; i++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t t = transpose8x8(rng);
        assert(t == transpose8x8_ref(rng));
        assert(transpose8x8(t) == rng);
    }

    printf("bit_matrix_transpose: all tests passed\n");
    return 0;
}
