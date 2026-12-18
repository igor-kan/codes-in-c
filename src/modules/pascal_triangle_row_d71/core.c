#include "interface.h"
#include <math.h>
#include <string.h>

pascal_triangle_row_d71_report_t pascal_triangle_row_d71_build(size_t row_index) {
    pascal_triangle_row_d71_report_t report;
    memset(&report, 0, sizeof(report));
    if (row_index >= 64U) {
        report.saturated = 1;
        return report;
    }
    report.length = row_index + 1U;
    report.row[0] = 1ULL;
    for (size_t k = 1U; k <= row_index; ++k) {
        unsigned __int128 product = (unsigned __int128)report.row[k - 1U] *
                                    (unsigned __int128)(row_index - k + 1U);
        unsigned __int128 next = product / (unsigned __int128)k;
        if (next > (unsigned __int128)UINT64_MAX) {
            report.saturated = 1;
            report.length = k;
            return report;
        }
        report.row[k] = (uint64_t)next;
    }
    return report;
}

uint64_t pascal_triangle_row_d71_reference(size_t n, size_t k) {
    if (k > n) return 0ULL;
    if (k > n - k) k = n - k;
    unsigned __int128 result = 1U;
    for (size_t i = 1U; i <= k; ++i) {
        result = result * (unsigned __int128)(n - k + i) / (unsigned __int128)i;
        if (result > (unsigned __int128)UINT64_MAX) return UINT64_MAX;
    }
    return (uint64_t)result;
}
