#include "interface.h"
#include <math.h>
#include <string.h>

static int integer_kth_root_d73_pow_leq(uint64_t base, uint32_t degree, uint64_t limit) {
    uint64_t acc = 1ULL;
    for (uint32_t i = 0U; i < degree; ++i) {
        if (base != 0ULL && acc > limit / base) return 0;
        acc *= base;
    }
    return acc <= limit;
}

integer_kth_root_d73_report_t integer_kth_root_d73_floor(uint64_t value, uint32_t degree) {
    integer_kth_root_d73_report_t report = {0ULL, value, degree, 0};
    if (degree == 0U) return report;
    if (degree == 1U) {
        report.root = value;
        report.valid = 1;
        return report;
    }
    uint64_t low = 0ULL;
    uint64_t high = value;
    while (low < high) {
        const uint64_t diff = high - low;
        const uint64_t mid = low + diff / 2ULL + (diff % 2ULL);
        if (integer_kth_root_d73_pow_leq(mid, degree, value)) {
            low = mid;
        } else {
            high = mid - 1ULL;
        }
    }
    report.root = low;
    report.valid = 1;
    return report;
}

uint64_t integer_kth_root_d73_reference(uint64_t value, uint32_t degree) {
    if (degree == 0U) return 0ULL;
    if (degree == 1U) return value;
    uint64_t root = 0ULL;
    while (integer_kth_root_d73_pow_leq(root + 1ULL, degree, value)) {
        ++root;
    }
    return root;
}
