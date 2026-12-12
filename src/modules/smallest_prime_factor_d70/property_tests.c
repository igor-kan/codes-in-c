#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(smallest_prime_factor_d70_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 70040004ULL;
uint32_t spf[513];
smallest_prime_factor_d70_build(512U, spf);
size_t expected_primes = 0U;
for (uint32_t v = 2U; v <= 512U; ++v) {
    int prime = 1;
    for (uint32_t d = 2U; d * d <= v; ++d) {
        if (v % d == 0U) {
            prime = 0;
            break;
        }
    }
    if (prime) ++expected_primes;
}
assert(smallest_prime_factor_d70_count_primes(spf, 512U) == expected_primes);
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint32_t value = 2U + (uint32_t)(state % 500ULL);
    uint32_t factors[16];
    smallest_prime_factor_d70_report_t report = smallest_prime_factor_d70_factorize(value, spf, factors, 16U);
    assert(report.factor_count >= 1U);
    assert(report.product == (uint64_t)value);
    uint64_t rebuilt = 1ULL;
    for (size_t i = 0; i < report.factor_count; ++i) {
        uint32_t factor = factors[i];
        assert(factor >= 2U);
        assert(spf[factor] == factor);
        assert(value % factor == 0U);
        rebuilt *= (uint64_t)factor;
    }
    assert(rebuilt == (uint64_t)value);
    assert(report.largest_factor >= factors[report.factor_count - 1U]);
}
    return 0;
}
