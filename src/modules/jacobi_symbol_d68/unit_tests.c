#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(jacobi_symbol_d68_validate_len(1) == JACOBI_SYMBOL_D68_OK);
    assert(jacobi_symbol_d68_run(1, 7) == 1);
assert(jacobi_symbol_d68_run(2, 7) == 1);
assert(jacobi_symbol_d68_run(3, 7) == -1);
assert(jacobi_symbol_d68_run(5, 7) == -1);
assert(jacobi_symbol_d68_run(7, 7) == 0);
assert(jacobi_symbol_d68_run(0, 7) == 0);
assert(jacobi_symbol_d68_run(2, 15) == 1);
assert(jacobi_symbol_d68_run(-3, 7) == 1);
assert(jacobi_symbol_d68_run(3, 4) == 0);
assert(jacobi_symbol_d68_run(4, 0) == 0);
assert(jacobi_symbol_d68_run(5, 1) == 1);
assert(jacobi_symbol_d68_gcd(12, 18) == 6);
assert(jacobi_symbol_d68_gcd(0, 9) == 9);
int32_t primes_unit[6] = {3, 5, 7, 11, 13, 17};
for (size_t i = 0; i < 6; ++i) {
    for (int64_t a = -6; a <= 6; ++a) {
        assert(jacobi_symbol_d68_run(a, primes_unit[i]) ==
               jacobi_symbol_d68_euler(a, primes_unit[i]));
    }
}
    assert(jacobi_symbol_d68_verify_guard(true) == JACOBI_SYMBOL_D68_OK);
    return 0;
}
