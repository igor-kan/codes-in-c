#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(berlekamp_massey_c11_d65_validate_len(1) == BERLEKAMP_MASSEY_C11_D65_OK);
    const uint64_t p = 1000000007ULL;
const uint64_t fib[10] = {0, 1, 1, 2, 3, 5, 8, 13, 21, 34};
uint64_t coeffs[8];
size_t order = berlekamp_massey(fib, 10, p, coeffs, 8);
assert(order == 2);
assert(coeffs[0] == 1 && coeffs[1] == 1);
assert(recurrence_check(fib, 10, coeffs, order, p));
assert(!recurrence_check(fib, 10, coeffs, 1, p));
const uint64_t constant[8] = {5, 5, 5, 5, 5, 5, 5, 5};
order = berlekamp_massey(constant, 8, p, coeffs, 8);
assert(order == 1 && coeffs[0] == 1);
assert(recurrence_check(constant, 8, coeffs, order, p));
const uint64_t geometric[6] = {1, 2, 4, 8, 16, 32};
order = berlekamp_massey(geometric, 6, p, coeffs, 8);
assert(order == 1 && coeffs[0] == 2);
assert(recurrence_check(geometric, 6, coeffs, order, p));
const uint64_t arithmetic[6] = {0, 1, 2, 3, 4, 5};
order = berlekamp_massey(arithmetic, 6, p, coeffs, 8);
assert(order == 2);
assert(recurrence_check(arithmetic, 6, coeffs, order, p));
const uint64_t zeros[4] = {0, 0, 0, 0};
assert(berlekamp_massey(zeros, 4, p, coeffs, 8) == 0);
    assert(berlekamp_massey_c11_d65_verify_guard(true) == BERLEKAMP_MASSEY_C11_D65_OK);
    return 0;
}
