#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bit_reverse_u64_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 68000005ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint64_t high = state >> 1;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint64_t value = (high << 32) | (state & 0xFFFFFFFFULL);
    uint64_t flipped = bit_reverse_u64_d68_run(value);
    assert(flipped == bit_reverse_u64_d68_loop(value));
    assert(bit_reverse_u64_d68_run(flipped) == value);
    assert(__builtin_popcountll(flipped) == __builtin_popcountll(value));
    for (int bit = 0; bit < 64; ++bit) {
        uint64_t source = (value >> (63 - bit)) & 1ULL;
        uint64_t target = (flipped >> bit) & 1ULL;
        assert(source == target);
    }
}
    return 0;
}
