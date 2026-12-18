#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(sliding_window_max_deque_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 71060006ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 41ULL);
    int32_t values[41];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = (int32_t)(state % 101ULL) - 50;
    }
    if (n == 0U) {
        assert(sliding_window_max_deque_d71_run(values, n, 1U).windows == 0U);
        continue;
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t window = 1U + (size_t)(state % (uint64_t)n);
    sliding_window_max_deque_d71_report_t fast = sliding_window_max_deque_d71_run(values, n, window);
    int64_t slow = sliding_window_max_deque_d71_bruteforce_max(values, n, window);
    assert(fast.windows == n - window + 1U);
    assert(fast.max_value == slow);
    sliding_window_max_deque_d71_report_t again = sliding_window_max_deque_d71_run(values, n, window);
    assert(again.checksum == fast.checksum);
    assert(again.max_value == fast.max_value);
}
    return 0;
}
