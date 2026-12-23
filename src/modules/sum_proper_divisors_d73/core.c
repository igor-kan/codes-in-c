#include "interface.h"
#include <math.h>
#include <string.h>

sum_proper_divisors_d73_report_t sum_proper_divisors_d73_sum(uint64_t n) {
    sum_proper_divisors_d73_report_t report = {0ULL, n, 1};
    if (n <= 1ULL) return report;
    uint64_t total = 1ULL;
    for (uint64_t d = 2ULL; d <= n / d; ++d) {
        if (n % d == 0ULL) {
            total += d;
            const uint64_t other = n / d;
            if (other != d) total += other;
        }
    }
    report.sum = total;
    return report;
}

uint64_t sum_proper_divisors_d73_reference(uint64_t n) {
    if (n <= 1ULL) return 0ULL;
    uint64_t total = 0ULL;
    for (uint64_t d = 1ULL; d < n; ++d) {
        if (n % d == 0ULL) total += d;
    }
    return total;
}
