#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(move_zeroes_stable_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 71070007ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 33ULL);
    int32_t original[33];
    int32_t compacted[33];
    int32_t reference[33];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        original[i] = (state % 3ULL == 0ULL) ? 0 : (int32_t)(state % 19ULL) - 9;
        compacted[i] = original[i];
    }
    move_zeroes_stable_d71_report_t report = move_zeroes_stable_d71_compact(compacted, n);
    size_t kept_ref = move_zeroes_stable_d71_reference(original, n, reference, 33U);
    assert(report.kept == kept_ref);
    assert(report.kept + report.moved == n);
    assert(memcmp(compacted, reference, n * sizeof(int32_t)) == 0);
    for (size_t i = report.kept; i < n; ++i) {
        assert(compacted[i] == 0);
    }
    int64_t total = 0;
    for (size_t i = 0; i < n; ++i) total += (int64_t)compacted[i];
    int64_t total_original = 0;
    for (size_t i = 0; i < n; ++i) total_original += (int64_t)original[i];
    assert(total == total_original);
}
    return 0;
}
