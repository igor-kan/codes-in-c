#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int haar_wavelet_power_of_two(int n) {
    if (n < 1) return 0;
    return (n & (n - 1)) == 0;
}

int haar_wavelet_c11_d66_forward(const double* in, double* out, int n) {
    if (in == NULL || out == NULL) return -1;
    if (n > 4096 || !haar_wavelet_power_of_two(n)) return -1;
    double* current = (double*)malloc((size_t)n * sizeof(double));
    double* next = (double*)malloc((size_t)n * sizeof(double));
    if (current == NULL || next == NULL) {
        free(current);
        free(next);
        return -1;
    }
    for (int i = 0; i < n; ++i) current[i] = in[i];
    const double inverse_root_two = 0.70710678118654752440;
    int length = n;
    while (length > 1) {
        const int half = length / 2;
        for (int base = 0; base < n; base += length) {
            for (int i = 0; i < half; ++i) {
                const double low = current[base + 2 * i];
                const double high = current[base + 2 * i + 1];
                next[base + i] = (low + high) * inverse_root_two;
                next[base + half + i] = (low - high) * inverse_root_two;
            }
        }
        double* swap = current;
        current = next;
        next = swap;
        length = half;
    }
    for (int i = 0; i < n; ++i) out[i] = current[i];
    free(current);
    free(next);
    return 0;
}

int haar_wavelet_c11_d66_inverse(const double* in, double* out, int n) {
    if (in == NULL || out == NULL) return -1;
    if (n > 4096 || !haar_wavelet_power_of_two(n)) return -1;
    double* current = (double*)malloc((size_t)n * sizeof(double));
    double* next = (double*)malloc((size_t)n * sizeof(double));
    if (current == NULL || next == NULL) {
        free(current);
        free(next);
        return -1;
    }
    for (int i = 0; i < n; ++i) current[i] = in[i];
    const double inverse_root_two = 0.70710678118654752440;
    int length = 2;
    while (length <= n) {
        const int half = length / 2;
        for (int base = 0; base < n; base += length) {
            for (int i = 0; i < half; ++i) {
                const double low = current[base + i];
                const double high = current[base + half + i];
                next[base + 2 * i] = (low + high) * inverse_root_two;
                next[base + 2 * i + 1] = (low - high) * inverse_root_two;
            }
        }
        double* swap = current;
        current = next;
        next = swap;
        length *= 2;
    }
    for (int i = 0; i < n; ++i) out[i] = current[i];
    free(current);
    free(next);
    return 0;
}

double haar_wavelet_c11_d66_energy(const double* values, int n) {
    if (values == NULL || n < 1) return 0.0;
    double total = 0.0;
    for (int i = 0; i < n; ++i) total += values[i] * values[i];
    return total;
}
