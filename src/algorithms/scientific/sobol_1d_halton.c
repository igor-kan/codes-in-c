/*
 * sobol_1d_halton.c - Van der Corput and Halton low-discrepancy sequences.
 *
 * Generates quasi-random points in [0, 1)^d using radical inverse reflections
 * in coprime prime bases (2, 3, 5, ...). Demonstrates far more uniform
 * integration accuracy than pseudo-random sampling on smooth functions.
 *
 * Time complexity: O(log_b index) per coordinate.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>

static double van_der_corput(uint64_t index, unsigned base) {
    assert(base >= 2);
    double f = 1.0;
    double r = 0.0;
    while (index > 0) {
        f /= (double)base;
        r += f * (double)(index % base);
        index /= base;
    }
    return r;
}

int main(void) {
    /* Exact first 7 terms of base-2 Van der Corput sequence. */
    const double vdc2[7] = {0.5, 0.25, 0.75, 0.125, 0.625, 0.375, 0.875};
    for (uint64_t i = 0; i < 7; i++) {
        assert(fabs(van_der_corput(i + 1, 2) - vdc2[i]) < 1e-12);
    }

    /* Quasi-Monte Carlo estimate of integral_0^1 x^2 dx = 1/3. */
    const uint64_t N = 2048;
    double sum = 0.0;
    for (uint64_t i = 1; i <= N; i++) {
        double x = van_der_corput(i, 2);
        assert(x >= 0.0 && x < 1.0);
        sum += x * x;
    }
    double est = sum / (double)N;
    assert(fabs(est - (1.0 / 3.0)) < 1e-3);

    /* 2D Halton (bases 2, 3) integral_0^1 integral_0^1 (x + y) dx dy = 1.0. */
    double sum2d = 0.0;
    for (uint64_t i = 1; i <= 1024; i++) {
        double x = van_der_corput(i, 2);
        double y = van_der_corput(i, 3);
        sum2d += x + y;
    }
    assert(fabs(sum2d / 1024.0 - 1.0) < 5e-3);

    printf("sobol_1d_halton: all tests passed\n");
    return 0;
}
