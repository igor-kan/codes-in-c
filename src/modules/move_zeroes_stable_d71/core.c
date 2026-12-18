#include "interface.h"
#include <math.h>
#include <string.h>

move_zeroes_stable_d71_report_t move_zeroes_stable_d71_compact(int32_t* values, size_t n) {
    move_zeroes_stable_d71_report_t report = {0U, 0U};
    if (values == NULL) return report;
    size_t write = 0U;
    for (size_t read = 0U; read < n; ++read) {
        if (values[read] != 0) {
            if (write != read) values[write] = values[read];
            ++write;
            ++report.kept;
        } else {
            ++report.moved;
        }
    }
    for (size_t i = write; i < n; ++i) {
        values[i] = 0;
    }
    return report;
}

size_t move_zeroes_stable_d71_reference(const int32_t* values, size_t n, int32_t* out, size_t cap) {
    if (values == NULL || out == NULL || cap < n) return 0U;
    size_t write = 0U;
    for (size_t i = 0U; i < n; ++i) {
        if (values[i] != 0) {
            out[write] = values[i];
            ++write;
        }
    }
    size_t kept = write;
    for (size_t i = write; i < n; ++i) {
        out[i] = 0;
    }
    return kept;
}
