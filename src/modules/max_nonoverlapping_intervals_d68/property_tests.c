#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(max_nonoverlapping_intervals_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 68000007ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = 1 + (size_t)(state % 40ULL);
    int64_t start[40];
    int64_t finish[40];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        int64_t base = (int64_t)(state % 31ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        int64_t span = 1 + (int64_t)(state % 8ULL);
        start[i] = base;
        finish[i] = base + span;
        assert(finish[i] > start[i]);
    }
    size_t greedy = max_nonoverlapping_intervals_d68_run(start, finish, n);
    size_t optimal = max_nonoverlapping_intervals_d68_dp(start, finish, n);
    assert(greedy == optimal);
    assert(greedy >= 1 && greedy <= n);
}
    return 0;
}
