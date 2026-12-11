#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(lower_upper_bound_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 69010001ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 41ULL);
    int32_t values[40];
    int32_t running = 0;
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        running += (int32_t)(state % 3ULL);
        values[i] = running;
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t target = (int32_t)(state % 130ULL) - 5;
    lower_upper_bound_d69_result_t measured = lower_upper_bound_d69_search(values, n, target);
    size_t expected_lower = 0;
    size_t expected_upper = 0;
    for (size_t i = 0; i < n; ++i) {
        if (values[i] < target) ++expected_lower;
        if (values[i] <= target) ++expected_upper;
    }
    assert(measured.lower == expected_lower);
    assert(measured.upper == expected_upper);
    assert(measured.lower <= measured.upper);
    assert(measured.upper <= n);
    assert(measured.found == (measured.lower < measured.upper));
    assert(lower_upper_bound_d69_linear_lower(values, n, target) == measured.lower);
}
    return 0;
}
