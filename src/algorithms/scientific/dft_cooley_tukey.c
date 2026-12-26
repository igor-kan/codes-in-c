/*
 * dft_cooley_tukey.c - Iterative radix-2 Cooley-Tukey FFT and inverse FFT.
 *
 * Uses in-place bit-reversal permutation followed by iterative butterfly
 * stages. Verified against round-trip reconstruction and Parseval's energy
 * conservation theorem.
 *
 * Time complexity: O(n log n) for power-of-two n.
 * Space complexity: O(1) auxiliary.
 */

#include <assert.h>
#include <math.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846

typedef struct {
    double re;
    double im;
} Cplx;

static void fft_radix2(Cplx *a, size_t n, bool inverse) {
    assert(n > 0 && (n & (n - 1)) == 0);

    /* Bit-reversal permutation. */
    for (size_t i = 1, j = 0; i < n; i++) {
        size_t bit = n >> 1;
        for (; j & bit; bit >>= 1) {
            j ^= bit;
        }
        j ^= bit;
        if (i < j) {
            Cplx tmp = a[i];
            a[i] = a[j];
            a[j] = tmp;
        }
    }

    double sign = inverse ? 1.0 : -1.0;
    for (size_t len = 2; len <= n; len <<= 1) {
        double ang = sign * 2.0 * ALGO_PI / (double)len;
        Cplx wlen = {cos(ang), sin(ang)};
        for (size_t i = 0; i < n; i += len) {
            Cplx w = {1.0, 0.0};
            for (size_t j = 0; j < len / 2; j++) {
                Cplx u = a[i + j];
                Cplx v = {
                    a[i + j + len / 2].re * w.re - a[i + j + len / 2].im * w.im,
                    a[i + j + len / 2].re * w.im + a[i + j + len / 2].im * w.re
                };
                a[i + j].re = u.re + v.re;
                a[i + j].im = u.im + v.im;
                a[i + j + len / 2].re = u.re - v.re;
                a[i + j + len / 2].im = u.im - v.im;

                double next_re = w.re * wlen.re - w.im * wlen.im;
                w.im = w.re * wlen.im + w.im * wlen.re;
                w.re = next_re;
            }
        }
    }

    if (inverse) {
        double inv_n = 1.0 / (double)n;
        for (size_t i = 0; i < n; i++) {
            a[i].re *= inv_n;
            a[i].im *= inv_n;
        }
    }
}

int main(void) {
    enum { N = 64 };
    Cplx orig[N], buf[N];
    double energy_time = 0.0;
    for (size_t k = 0; k < N; k++) {
        double t = (double)k / (double)N;
        orig[k].re = cos(2.0 * ALGO_PI * 5.0 * t) + 0.5 * sin(2.0 * ALGO_PI * 13.0 * t);
        orig[k].im = 0.25 * cos(2.0 * ALGO_PI * 3.0 * t);
        buf[k] = orig[k];
        energy_time += orig[k].re * orig[k].re + orig[k].im * orig[k].im;
    }

    fft_radix2(buf, N, false);

    /* Parseval's theorem: sum |x[n]|^2 == (1/N) sum |X[k]|^2. */
    double energy_freq = 0.0;
    for (size_t k = 0; k < N; k++) {
        energy_freq += buf[k].re * buf[k].re + buf[k].im * buf[k].im;
    }
    assert(fabs(energy_time - energy_freq / (double)N) < 1e-10);

    /* Round-trip IFFT recovers original signal. */
    fft_radix2(buf, N, true);
    for (size_t k = 0; k < N; k++) {
        assert(fabs(buf[k].re - orig[k].re) < 1e-11);
        assert(fabs(buf[k].im - orig[k].im) < 1e-11);
    }

    printf("dft_cooley_tukey: all tests passed\n");
    return 0;
}
