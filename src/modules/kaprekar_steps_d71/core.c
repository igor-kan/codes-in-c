#include "interface.h"
#include <math.h>
#include <string.h>

uint32_t kaprekar_steps_d71_digit_sort(uint32_t value, int descending) {
    uint32_t digits[4];
    for (int i = 0; i < 4; ++i) {
        digits[i] = value % 10U;
        value /= 10U;
    }
    for (int i = 1; i < 4; ++i) {
        uint32_t key = digits[i];
        int j = i - 1;
        while (j >= 0 && digits[j] > key) {
            digits[j + 1] = digits[j];
            --j;
        }
        digits[j + 1] = key;
    }
    uint32_t result = 0U;
    if (descending) {
        for (int i = 3; i >= 0; --i) {
            result = result * 10U + digits[i];
        }
    } else {
        for (int i = 0; i < 4; ++i) {
            result = result * 10U + digits[i];
        }
    }
    return result;
}

kaprekar_steps_d71_report_t kaprekar_steps_d71_run(uint32_t value) {
    kaprekar_steps_d71_report_t report = {0U, value, 0};
    if (value > 9999U) return report;
    uint32_t current = value;
    uint32_t steps = 0U;
    while (current != 6174U && current != 0U && steps < 100U) {
        uint32_t descending = kaprekar_steps_d71_digit_sort(current, 1);
        uint32_t ascending = kaprekar_steps_d71_digit_sort(current, 0);
        current = descending - ascending;
        ++steps;
    }
    report.steps = steps;
    report.final_value = current;
    report.converged = (current == 6174U) ? 1 : 0;
    return report;
}
