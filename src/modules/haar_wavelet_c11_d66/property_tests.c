#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(haar_wavelet_c11_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 777333111ULL;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int n = 1 << (int)(state % 9ULL);
    double source[512];
    double coefficients[512];
    double rebuilt[512];
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        source[i] = (double)(state % 4001ULL) / 100.0 - 20.0;
    }
    assert(haar_wavelet_c11_d66_forward(source, coefficients, n) == 0);
    assert(haar_wavelet_c11_d66_inverse(coefficients, rebuilt, n) == 0);
    for (int i = 0; i < n; ++i) {
        assert(fabs(rebuilt[i] - source[i]) < 1e-9);
    }
    const double source_energy = haar_wavelet_c11_d66_energy(source, n);
    const double coefficient_energy = haar_wavelet_c11_d66_energy(coefficients, n);
    assert(fabs(source_energy - coefficient_energy) < 1e-8 * (1.0 + source_energy));
}
    return 0;
}
