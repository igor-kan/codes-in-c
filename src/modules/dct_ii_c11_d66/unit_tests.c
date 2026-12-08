#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(dct_ii_c11_d66_validate_len(1) == DCT_II_C11_D66_OK);
    const double signal[8] = {1.0, -2.0, 3.5, 0.25, -0.5, 4.0, -3.0, 2.0};
double spectrum[8];
double restored[8];
assert(dct_ii_c11_d66_forward(signal, spectrum, 8) == 0);
assert(dct_ii_c11_d66_inverse(spectrum, restored, 8) == 0);
for (int i = 0; i < 8; ++i) {
    assert(fabs(restored[i] - signal[i]) < 1e-10);
}
assert(fabs(dct_ii_c11_d66_energy(signal, 8) -
            dct_ii_c11_d66_energy(spectrum, 8)) < 1e-9);
const double constant[4] = {3.0, 3.0, 3.0, 3.0};
double constant_spectrum[4];
assert(dct_ii_c11_d66_forward(constant, constant_spectrum, 4) == 0);
assert(fabs(constant_spectrum[0] - 6.0) < 1e-12);
for (int k = 1; k < 4; ++k) assert(fabs(constant_spectrum[k]) < 1e-12);
assert(dct_ii_c11_d66_forward(NULL, restored, 8) != 0);
assert(dct_ii_c11_d66_forward(signal, NULL, 8) != 0);
assert(dct_ii_c11_d66_forward(signal, restored, 0) != 0);
assert(dct_ii_c11_d66_inverse(spectrum, restored, -4) != 0);
    assert(dct_ii_c11_d66_verify_guard(true) == DCT_II_C11_D66_OK);
    return 0;
}
