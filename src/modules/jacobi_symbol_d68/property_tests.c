#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(jacobi_symbol_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 68000002ULL;
int32_t primes_prop[14] = {3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int64_t n = 1 + (int64_t)((state % 500ULL) * 2ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int64_t a = (int64_t)(state % 2001ULL) - 1000;
    int32_t symbol = jacobi_symbol_d68_run(a, n);
    assert(symbol >= -1 && symbol <= 1);
    int64_t shared = jacobi_symbol_d68_gcd(a, n);
    if (shared > 1) {
        assert(symbol == 0);
    } else {
        assert(symbol == 1 || symbol == -1);
        assert(symbol * symbol == 1);
    }
    int64_t a2 = (int64_t)(state % 1000ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int64_t b2 = (int64_t)(state % 1000ULL);
    int32_t combined = jacobi_symbol_d68_run((a2 * b2) % n, n);
    int32_t product = jacobi_symbol_d68_run(a2, n) * jacobi_symbol_d68_run(b2, n);
    assert(combined == product);
    for (size_t pi = 0; pi < 14; ++pi) {
        int64_t prime = primes_prop[pi];
        int64_t small = (int64_t)(state % 101ULL) - 50;
        assert(jacobi_symbol_d68_run(small, prime) == jacobi_symbol_d68_euler(small, prime));
    }
}
    return 0;
}
