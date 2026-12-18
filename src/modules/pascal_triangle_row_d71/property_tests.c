#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(pascal_triangle_row_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 71080008ULL;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 64ULL);
    pascal_triangle_row_d71_report_t report = pascal_triangle_row_d71_build(n);
    assert(report.length == n + 1U);
    assert(report.saturated == 0);
    assert(report.row[0] == 1ULL);
    assert(report.row[n] == 1ULL);
    uint64_t sum = 0ULL;
    for (size_t k = 0U; k <= n; ++k) {
        assert(report.row[k] == report.row[n - k]);
        assert(report.row[k] == pascal_triangle_row_d71_reference(n, k));
        sum += report.row[k];
    }
    assert(sum == (1ULL << n));
    if (n >= 1U) {
        assert(report.row[1] == (uint64_t)n);
        assert(report.row[n - 1U] == (uint64_t)n);
    }
}
    return 0;
}
