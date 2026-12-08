#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(dct_ii_c11_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 2020202ULL;
for (int trial = 0; trial < 70; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + (int)(state % 64ULL);
    double source[64];
    double coefficients[64];
    double rebuilt[64];
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        source[i] = (double)(state % 2001ULL) / 100.0 - 10.0;
    }
    assert(dct_ii_c11_d66_forward(source, coefficients, n) == 0);
    assert(dct_ii_c11_d66_inverse(coefficients, rebuilt, n) == 0);
    for (int i = 0; i < n; ++i) {
        assert(fabs(rebuilt[i] - source[i]) < 1e-9);
    }
    const double source_energy = dct_ii_c11_d66_energy(source, n);
    const double mode_energy = dct_ii_c11_d66_energy(coefficients, n);
    assert(fabs(source_energy - mode_energy) < 1e-8 * (1.0 + source_energy));
    assert(source_energy >= 0.0 && mode_energy >= 0.0);
}
    return 0;
}
