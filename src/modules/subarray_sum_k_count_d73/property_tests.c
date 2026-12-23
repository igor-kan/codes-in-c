#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(subarray_sum_k_count_d73_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 73013003ULL;
    for (int trial = 0; trial < 140; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t n = (size_t)(state % 41ULL);
        int64_t arr[41];
        for (size_t i = 0U; i < n; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            arr[i] = (int64_t)(state % 7ULL) - 3;
        }
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        int64_t target = (int64_t)(state % 11ULL) - 5;
        subarray_sum_k_count_d73_report_t rep =
            subarray_sum_k_count_d73_count(arr, n, target);
        int64_t slow = subarray_sum_k_count_d73_bruteforce(arr, n, target);
        assert(rep.valid && rep.n == (uint32_t)n);
        assert(rep.count == slow);
        assert(rep.count >= 0);
        assert(rep.count <= (int64_t)(n * (n + 1U) / 2U));
    }
    return 0;
}
