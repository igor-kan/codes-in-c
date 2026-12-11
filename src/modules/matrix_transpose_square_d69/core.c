#include "interface.h"
#include <math.h>
#include <string.h>

int matrix_transpose_square_d69_symmetric(const int32_t* m, size_t n) {
    if (m == NULL) return 0;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1U; j < n; ++j) {
            if (m[i * n + j] != m[j * n + i]) return 0;
        }
    }
    return 1;
}

matrix_transpose_square_d69_report_t matrix_transpose_square_d69_inplace(int32_t* m, size_t n) {
    matrix_transpose_square_d69_report_t report = {n, 1};
    if (m == NULL) {
        report.dimension = 0;
        report.symmetric = 0;
        return report;
    }
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1U; j < n; ++j) {
            int32_t saved = m[i * n + j];
            m[i * n + j] = m[j * n + i];
            m[j * n + i] = saved;
        }
    }
    report.symmetric = matrix_transpose_square_d69_symmetric(m, n);
    return report;
}
