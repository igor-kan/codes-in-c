#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(lucas_binomial_mod_c11_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint64_t p = 1000003ULL;
uint64_t pascal[151][151];
for (int n = 0; n <= 150; ++n) {
    pascal[n][0] = 1;
    pascal[n][n] = 1;
    for (int k = 1; k < n; ++k) {
        pascal[n][k] = (pascal[n - 1][k - 1] + pascal[n - 1][k]) % p;
    }
}
for (int n = 0; n <= 150; ++n) {
    for (int k = 0; k <= n; ++k) {
        assert(lucas_binomial_mod((uint64_t)n, (uint64_t)k, p) == pascal[n][k]);
    }
}
uint64_t state = 121314151;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const uint64_t n = state;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const uint64_t k = state % (n + 1ULL);
    const uint64_t expected = ((n & k) == k) ? 1ULL : 0ULL;
    assert(lucas_binomial_mod(n, k, 2) == expected);
    assert(lucas_binomial_mod(n, k, p) < p);
}
    return 0;
}
