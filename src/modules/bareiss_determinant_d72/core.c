#include "interface.h"
#include <math.h>
#include <string.h>

bareiss_determinant_d72_report_t bareiss_determinant_d72_run(const int64_t* matrix, size_t n) {
    bareiss_determinant_d72_report_t report;
    memset(&report, 0, sizeof(report));
    if (matrix == NULL || n == 0U || n > (size_t)BAREISS_D72_MAX_N) return report;
    report.n = (uint32_t)n;
    int64_t a[BAREISS_D72_MAX_N][BAREISS_D72_MAX_N];
    memset(a, 0, sizeof(a));
    for (size_t i = 0U; i < n; ++i) {
        for (size_t j = 0U; j < n; ++j) {
            a[i][j] = matrix[i * n + j];
        }
    }
    if (n == 1U) {
        report.det = a[0][0];
        report.valid = 1;
        report.singular = (a[0][0] == 0) ? 1 : 0;
        return report;
    }
    int64_t prev = 1;
    for (size_t k = 0U; k + 1U < n; ++k) {
        size_t pivot_row = k;
        while (pivot_row < n && a[pivot_row][k] == 0) ++pivot_row;
        if (pivot_row == n) {
            report.det = 0;
            report.valid = 1;
            report.singular = 1;
            return report;
        }
        if (pivot_row != k) {
            for (size_t j = 0U; j < n; ++j) {
                int64_t tmp = a[k][j];
                a[k][j] = a[pivot_row][j];
                a[pivot_row][j] = tmp;
            }
            report.sign_swaps += 1U;
        }
        int64_t pivot = a[k][k];
        for (size_t i = k + 1U; i < n; ++i) {
            for (size_t j = k + 1U; j < n; ++j) {
                __int128 num = (__int128)a[i][j] * (__int128)pivot
                             - (__int128)a[i][k] * (__int128)a[k][j];
                __int128 val;
                if (k > 0U) {
                    if (num % (__int128)prev != 0) {
                        report.overflow = 1;
                        return report;
                    }
                    val = num / (__int128)prev;
                } else {
                    val = num;
                }
                if (val > (__int128)INT64_MAX || val < (__int128)INT64_MIN) {
                    report.overflow = 1;
                    return report;
                }
                a[i][j] = (int64_t)val;
            }
        }
        for (size_t i = k + 1U; i < n; ++i) a[i][k] = 0;
        prev = pivot;
    }
    int64_t det = a[n - 1U][n - 1U];
    if ((report.sign_swaps & 1U) != 0U) {
        if (det == INT64_MIN) {
            report.overflow = 1;
            return report;
        }
        det = -det;
    }
    report.det = det;
    report.valid = 1;
    report.singular = (det == 0) ? 1 : 0;
    return report;
}
