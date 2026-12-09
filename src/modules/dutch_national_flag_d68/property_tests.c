#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(dutch_national_flag_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 68000001ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 41ULL);
    int32_t values[40];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = (int32_t)(state % 11ULL) - 5;
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t pivot = (int32_t)(state % 11ULL) - 5;
    int32_t copy[40];
    if (n > 0) memcpy(copy, values, n * sizeof(int32_t));
    size_t expect_less = 0, expect_equal = 0, expect_greater = 0;
    for (size_t i = 0; i < n; ++i) {
        if (values[i] < pivot) ++expect_less;
        else if (values[i] > pivot) ++expect_greater;
        else ++expect_equal;
    }
    dutch_national_flag_d68_partition_t part = dutch_national_flag_d68_run(copy, n, pivot);
    assert(part.less_count == expect_less);
    assert(part.equal_count == expect_equal);
    assert(part.greater_count == expect_greater);
    assert(part.less_count + part.equal_count + part.greater_count == n);
    for (size_t i = 0; i < part.less_count; ++i) assert(copy[i] < pivot);
    for (size_t i = part.less_count; i < part.less_count + part.equal_count; ++i) assert(copy[i] == pivot);
    for (size_t i = part.less_count + part.equal_count; i < n; ++i) assert(copy[i] > pivot);
    assert(dutch_national_flag_d68_count_less(values, n, pivot) == expect_less);
}
    return 0;
}
