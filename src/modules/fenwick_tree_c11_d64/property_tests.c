#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(fenwick_tree_c11_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    fenwick_tree_c11_d64_t* fw = fenwick_c11_create(16);
assert(fw != NULL);
int64_t brute[17];
for (size_t i = 1; i <= 16; ++i) brute[i] = 0;
uint64_t state = 123456789ULL;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const size_t idx = 1 + (size_t)(state % 16ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int64_t delta = (int64_t)(state % 21ULL) - 10;
    fenwick_c11_add(fw, idx, delta);
    brute[idx] += delta;
    int64_t expected = 0;
    for (size_t i = 1; i <= idx; ++i) expected += brute[i];
    assert(fenwick_c11_prefix(fw, idx) == expected);
}
for (size_t left = 1; left <= 16; ++left) {
    for (size_t right = left; right <= 16; ++right) {
        int64_t expected = 0;
        for (size_t i = left; i <= right; ++i) expected += brute[i];
        assert(fenwick_c11_range(fw, left, right) == expected);
    }
}
fenwick_c11_destroy(fw);
    return 0;
}
