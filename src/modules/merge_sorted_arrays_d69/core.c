#include "interface.h"
#include <math.h>
#include <string.h>

merge_sorted_arrays_d69_report_t merge_sorted_arrays_d69_merge(const int32_t* a, size_t na, const int32_t* b, size_t nb, int32_t* out, size_t cap) {
    merge_sorted_arrays_d69_report_t report = {0, 1};
    if (out == NULL) return report;
    if ((a == NULL && na > 0U) || (b == NULL && nb > 0U)) return report;
    if (na > cap || nb > cap - na) return report;
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    while (i < na && j < nb) {
        if (a[i] <= b[j]) {
            out[k] = a[i];
            ++i;
        } else {
            out[k] = b[j];
            ++j;
        }
        ++k;
    }
    while (i < na) {
        out[k] = a[i];
        ++i;
        ++k;
    }
    while (j < nb) {
        out[k] = b[j];
        ++j;
        ++k;
    }
    report.written = k;
    for (size_t p = 1; p < k; ++p) {
        if (out[p - 1U] > out[p]) {
            report.ordered = 0;
            break;
        }
    }
    return report;
}
