#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(haar_wavelet_c11_d66_validate_len(1) == HAAR_WAVELET_C11_D66_OK);
    const double signal[8] = {1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0, 8.0};
double coefficients[8];
double restored[8];
assert(haar_wavelet_c11_d66_forward(signal, coefficients, 8) == 0);
assert(haar_wavelet_c11_d66_inverse(coefficients, restored, 8) == 0);
for (int i = 0; i < 8; ++i) {
    assert(fabs(restored[i] - signal[i]) < 1e-10);
}
assert(fabs(haar_wavelet_c11_d66_energy(signal, 8) -
            haar_wavelet_c11_d66_energy(coefficients, 8)) < 1e-9);
const double flat[4] = {2.0, 2.0, 2.0, 2.0};
double flat_coefficients[4];
assert(haar_wavelet_c11_d66_forward(flat, flat_coefficients, 4) == 0);
assert(fabs(flat_coefficients[0] - 4.0) < 1e-12);
for (int i = 1; i < 4; ++i) assert(fabs(flat_coefficients[i]) < 1e-12);
assert(haar_wavelet_c11_d66_forward(signal, restored, 3) != 0);
assert(haar_wavelet_c11_d66_forward(NULL, restored, 4) != 0);
assert(haar_wavelet_c11_d66_forward(signal, NULL, 4) != 0);
assert(haar_wavelet_c11_d66_inverse(coefficients, restored, 0) != 0);
assert(haar_wavelet_c11_d66_forward(signal, restored, 8192) != 0);
    assert(haar_wavelet_c11_d66_verify_guard(true) == HAAR_WAVELET_C11_D66_OK);
    return 0;
}
