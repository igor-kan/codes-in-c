#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(smallest_prime_factor_d70_validate_len(1) == SMALLEST_PRIME_FACTOR_D70_OK);
    uint32_t spf[361];
smallest_prime_factor_d70_build(360U, spf);
assert(spf[0] == 0U && spf[1] == 0U);
assert(spf[2] == 2U && spf[4] == 2U && spf[9] == 3U);
assert(spf[25] == 5U && spf[49] == 7U && spf[97] == 97U);
assert(smallest_prime_factor_d70_count_primes(spf, 100U) == 25U);
uint32_t factors[16];
smallest_prime_factor_d70_report_t f360 = smallest_prime_factor_d70_factorize(360U, spf, factors, 16U);
assert(f360.factor_count == 6U);
assert(f360.largest_factor == 5U);
assert(f360.product == 360ULL);
assert(factors[0] == 2U && factors[1] == 2U && factors[2] == 2U);
assert(factors[3] == 3U && factors[4] == 3U && factors[5] == 5U);
smallest_prime_factor_d70_report_t f97 = smallest_prime_factor_d70_factorize(97U, spf, factors, 16U);
assert(f97.factor_count == 1U && f97.largest_factor == 97U && f97.product == 97ULL);
assert(smallest_prime_factor_d70_factorize(1U, spf, factors, 16U).product == 1ULL);
assert(smallest_prime_factor_d70_factorize(0U, spf, factors, 16U).product == 0ULL);
uint32_t tiny[2];
smallest_prime_factor_d70_build(1U, tiny);
assert(tiny[0] == 0U && tiny[1] == 0U);
assert(smallest_prime_factor_d70_count_primes(NULL, 10U) == 0U);
    assert(smallest_prime_factor_d70_verify_guard(true) == SMALLEST_PRIME_FACTOR_D70_OK);
    return 0;
}
