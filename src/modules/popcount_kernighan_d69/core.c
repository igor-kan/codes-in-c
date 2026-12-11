#include "interface.h"
#include <math.h>
#include <string.h>

popcount_kernighan_d69_report_t popcount_kernighan_d69_count(uint32_t value) {
    popcount_kernighan_d69_report_t report = {0, value};
    uint32_t working = value;
    while (working != 0U) {
        working &= (working - 1U);
        ++report.bits;
    }
    return report;
}

uint32_t popcount_kernighan_d69_naive(uint32_t value) {
    uint32_t count = 0;
    for (uint32_t bit = 0; bit < 32U; ++bit) {
        if (((value >> bit) & 1U) != 0U) {
            ++count;
        }
    }
    return count;
}
