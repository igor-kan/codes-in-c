#include "interface.h"
#include <math.h>
#include <string.h>

void smallest_prime_factor_d70_build(uint32_t limit, uint32_t* spf) {
    if (spf == NULL) return;
    for (uint32_t i = 0; i <= limit; ++i) {
        spf[i] = 0U;
    }
    for (uint32_t i = 2U; i <= limit; ++i) {
        if (spf[i] == 0U) {
            spf[i] = i;
            if (i <= limit / i) {
                for (uint32_t j = i * i; j <= limit; j += i) {
                    if (spf[j] == 0U) spf[j] = i;
                }
            }
        }
    }
}

smallest_prime_factor_d70_report_t smallest_prime_factor_d70_factorize(uint32_t value, const uint32_t* spf, uint32_t* factors, size_t cap) {
    smallest_prime_factor_d70_report_t report = {0U, 0U, 1ULL};
    if (value < 2U) {
        report.product = (uint64_t)value;
        return report;
    }
    if (spf == NULL || factors == NULL || cap == 0U) return report;
    uint32_t working = value;
    while (working > 1U && report.factor_count < cap) {
        uint32_t prime = spf[working];
        if (prime == 0U) prime = working;
        factors[report.factor_count] = prime;
        ++report.factor_count;
        if (prime > report.largest_factor) report.largest_factor = prime;
        report.product *= (uint64_t)prime;
        working /= prime;
    }
    return report;
}

size_t smallest_prime_factor_d70_count_primes(const uint32_t* spf, uint32_t limit) {
    if (spf == NULL) return 0U;
    size_t count = 0U;
    for (uint32_t i = 2U; i <= limit; ++i) {
        if (spf[i] == i) ++count;
    }
    return count;
}
