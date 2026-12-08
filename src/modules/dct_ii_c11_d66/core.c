#include "interface.h"
#include <math.h>
#include <string.h>

static int dct_ii_valid(const double* in, const double* out, int n) {
    if (in == NULL || out == NULL) return 0;
    if (n < 1 || n > 4096) return 0;
    return 1;
}

int dct_ii_c11_d66_forward(const double* in, double* out, int n) {
    if (!dct_ii_valid(in, out, n)) return -1;
    const double pi = 3.14159265358979323846;
    const double scale_zero = sqrt(1.0 / (double)n);
    const double scale_mode = sqrt(2.0 / (double)n);
    for (int k = 0; k < n; ++k) {
        double sum = 0.0;
        for (int i = 0; i < n; ++i) {
            sum += in[i] * cos(pi * (double)(2 * i + 1) * (double)k / (2.0 * (double)n));
        }
        out[k] = (k == 0 ? scale_zero : scale_mode) * sum;
    }
    return 0;
}

int dct_ii_c11_d66_inverse(const double* in, double* out, int n) {
    if (!dct_ii_valid(in, out, n)) return -1;
    const double pi = 3.14159265358979323846;
    const double scale_zero = sqrt(1.0 / (double)n);
    const double scale_mode = sqrt(2.0 / (double)n);
    for (int i = 0; i < n; ++i) {
        double sum = scale_zero * in[0];
        for (int k = 1; k < n; ++k) {
            sum += scale_mode * in[k] *
                   cos(pi * (double)(2 * i + 1) * (double)k / (2.0 * (double)n));
        }
        out[i] = sum;
    }
    return 0;
}

double dct_ii_c11_d66_energy(const double* values, int n) {
    if (values == NULL || n < 1) return 0.0;
    double total = 0.0;
    for (int i = 0; i < n; ++i) total += values[i] * values[i];
    return total;
}
