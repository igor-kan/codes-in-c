#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(kadane_max_subarray_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 20240607ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 25ULL);
    int32_t values[25];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = (int32_t)(state % 21ULL) - 10;
    }
    kadane_max_subarray_d67_result_t measured = kadane_max_subarray_d67_run(values, n);
    assert(measured.best_sum == kadane_max_subarray_d67_bruteforce(values, n));
    if (n == 0) {
        assert(measured.start == -1 && measured.end == -1);
        continue;
    }
    assert(measured.start >= 0 && measured.start <= measured.end);
    assert(measured.end < (int64_t)n);
    int64_t segment = 0;
    for (int64_t i = measured.start; i <= measured.end; ++i) {
        segment += (int64_t)values[(size_t)i];
    }
    assert(segment == measured.best_sum);
}
    return 0;
}
