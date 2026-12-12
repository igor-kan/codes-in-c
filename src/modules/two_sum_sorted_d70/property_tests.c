#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(two_sum_sorted_d70_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 70060006ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 31ULL);
    int32_t values[31];
    int32_t running = -20;
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        running += (int32_t)(state % 4ULL);
        values[i] = running;
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t target = (int32_t)(state % 81ULL) - 40;
    two_sum_sorted_d70_result_t fast = two_sum_sorted_d70_find(values, n, target);
    int slow = two_sum_sorted_d70_bruteforce(values, n, target);
    assert(fast.found == slow);
    if (fast.found) {
        assert(fast.left < fast.right);
        assert(fast.right < n);
        assert((int64_t)values[fast.left] + (int64_t)values[fast.right] == (int64_t)target);
    }
}
    return 0;
}
