#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(lucas_binomial_mod_c11_d65_validate_len(1) == LUCAS_BINOMIAL_MOD_C11_D65_OK);
    assert(lucas_binomial_mod(10, 3, 7) == 1);
assert(lucas_binomial_mod(5, 2, 7) == 3);
assert(lucas_binomial_mod(0, 0, 1000003ULL) == 1);
assert(lucas_binomial_mod(3, 4, 7) == 0);
assert(lucas_binomial_mod(4, 2, 2) == 0);
assert(lucas_binomial_mod(3, 1, 2) == 1);
for (uint64_t n = 0; n <= 40; ++n) {
    uint64_t binom = 1;
    for (uint64_t k = 0; k <= n; ++k) {
        if (k > 0) binom = binom * (n - k + 1) / k;
        assert(lucas_binomial_mod(n, k, 1000003ULL) == binom % 1000003ULL);
        assert(lucas_binomial_mod(n, k, 7) == binom % 7ULL);
        assert(lucas_binomial_mod(n, k, 2) == binom % 2ULL);
    }
}
    assert(lucas_binomial_mod_c11_d65_verify_guard(true) == LUCAS_BINOMIAL_MOD_C11_D65_OK);
    return 0;
}
