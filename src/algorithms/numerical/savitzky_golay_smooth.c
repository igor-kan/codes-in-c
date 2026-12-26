/*
 * savitzky_golay_smooth.c - 5-point and 7-point Savitzky-Golay smoothing filters.
 *
 * Fits a local quadratic/cubic polynomial by least squares in a sliding window,
 * reducing high-frequency noise while exactly reproducing polynomials up to
 * degree 3 (preserving peak heights, positions, and widths better than moving
 * averages).
 *
 * Time complexity: O(n).
 * Space complexity: O(n).
 */

#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

/* 5-point cubic/quadratic SG weights: [-3, 12, 17, 12, -3] / 35 */
static void sg_smooth_5(const double *in, double *out, size_t n) {
    assert(n >= 5);
    out[0] = in[0];
    out[1] = in[1];
    for (size_t i = 2; i + 2 < n; i++) {
        out[i] = (-3.0 * in[i - 2] + 12.0 * in[i - 1] + 17.0 * in[i] +
                  12.0 * in[i + 1] - 3.0 * in[i + 2]) / 35.0;
    }
    out[n - 2] = in[n - 2];
    out[n - 1] = in[n - 1];
}

/* 7-point cubic/quadratic SG weights: [-2, 3, 6, 7, 6, 3, -2] / 21 */
static void sg_smooth_7(const double *in, double *out, size_t n) {
    assert(n >= 7);
    for (size_t i = 0; i < 3; i++) {
        out[i] = in[i];
        out[n - 1 - i] = in[n - 1 - i];
    }
    for (size_t i = 3; i + 3 < n; i++) {
        out[i] = (-2.0 * in[i - 3] + 3.0 * in[i - 2] + 6.0 * in[i - 1] +
                  7.0 * in[i] +
                  6.0 * in[i + 1] + 3.0 * in[i + 2] - 2.0 * in[i + 3]) / 21.0;
    }
}

int main(void) {
    enum { N = 40 };
    double poly[N], out5[N], out7[N];

    /* Cubic polynomial must be preserved exactly on interior points. */
    for (size_t i = 0; i < N; i++) {
        double x = (double)i * 0.1;
        poly[i] = 2.0 * x * x * x - 3.0 * x * x + 5.0 * x - 1.0;
    }
    sg_smooth_5(poly, out5, N);
    sg_smooth_7(poly, out7, N);

    for (size_t i = 2; i + 2 < N; i++) {
        assert(fabs(out5[i] - poly[i]) < 1e-11);
    }
    for (size_t i = 3; i + 3 < N; i++) {
        assert(fabs(out7[i] - poly[i]) < 1e-11);
    }

    /* Alternating noise should be strictly attenuated in variance. */
    double noisy[N], smooth[N];
    double var_in = 0.0, var_out = 0.0;
    for (size_t i = 0; i < N; i++) {
        noisy[i] = (i & 1) ? 1.0 : -1.0;
    }
    sg_smooth_7(noisy, smooth, N);
    for (size_t i = 3; i + 3 < N; i++) {
        var_in += noisy[i] * noisy[i];
        var_out += smooth[i] * smooth[i];
    }
    assert(var_out < 0.25 * var_in);

    printf("savitzky_golay_smooth: all tests passed\n");
    return 0;
}
