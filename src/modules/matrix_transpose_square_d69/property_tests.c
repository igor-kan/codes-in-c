#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(matrix_transpose_square_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 69060006ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 7ULL);
    int32_t original[36];
    int32_t working[36];
    for (size_t i = 0; i < n * n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        original[i] = (int32_t)(state % 19ULL) - 9;
        working[i] = original[i];
    }
    int expected_symmetric = 1;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1U; j < n; ++j) {
            if (original[i * n + j] != original[j * n + i]) expected_symmetric = 0;
        }
    }
    matrix_transpose_square_d69_report_t report = matrix_transpose_square_d69_inplace(working, n);
    assert(report.dimension == n);
    assert(report.symmetric == expected_symmetric);
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            assert(working[i * n + j] == original[j * n + i]);
        }
    }
    matrix_transpose_square_d69_inplace(working, n);
    for (size_t i = 0; i < n * n; ++i) assert(working[i] == original[i]);
}
    return 0;
}
