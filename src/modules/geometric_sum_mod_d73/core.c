#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t geom_d73_mul_mod(uint64_t x, uint64_t y, uint64_t mod) {
    return (uint64_t)(((__uint128_t)x * (__uint128_t)y) % (__uint128_t)mod);
}

static uint64_t geom_d73_add_mod(uint64_t x, uint64_t y, uint64_t mod) {
    return (uint64_t)(((__uint128_t)x + (__uint128_t)y) % (__uint128_t)mod);
}

static void geom_d73_compute(uint64_t a, uint64_t n, uint64_t mod, uint64_t* out_pow, uint64_t* out_sum) {
    if (n == 0ULL) {
        *out_pow = 1ULL % mod;
        *out_sum = 0ULL;
        return;
    }
    uint64_t half_pow = 0ULL;
    uint64_t half_sum = 0ULL;
    geom_d73_compute(a, n / 2ULL, mod, &half_pow, &half_sum);
    const uint64_t even_pow = geom_d73_mul_mod(half_pow, half_pow, mod);
    const uint64_t factor = geom_d73_add_mod(1ULL % mod, half_pow, mod);
    const uint64_t even_sum = geom_d73_mul_mod(half_sum, factor, mod);
    if ((n % 2ULL) == 0ULL) {
        *out_pow = even_pow;
        *out_sum = even_sum;
    } else {
        *out_pow = geom_d73_mul_mod(even_pow, a, mod);
        *out_sum = geom_d73_add_mod(even_sum, even_pow, mod);
    }
}

geometric_sum_mod_d73_report_t geometric_sum_mod_d73_sum(uint64_t a, uint64_t n, uint64_t mod) {
    geometric_sum_mod_d73_report_t report = {0ULL, a, n, mod, 0};
    if (mod == 0ULL) return report;
    const uint64_t base = a % mod;
    uint64_t power = 0ULL;
    uint64_t sum = 0ULL;
    geom_d73_compute(base, n, mod, &power, &sum);
    report.sum = sum;
    report.valid = 1;
    return report;
}

uint64_t geometric_sum_mod_d73_reference(uint64_t a, uint64_t n, uint64_t mod) {
    if (mod == 0ULL) return 0ULL;
    const uint64_t base = a % mod;
    uint64_t term = 1ULL % mod;
    uint64_t sum = 0ULL;
    for (uint64_t i = 0ULL; i < n; ++i) {
        sum = geom_d73_add_mod(sum, term, mod);
        term = geom_d73_mul_mod(term, base, mod);
    }
    return sum;
}
