/*
 * romberg_integration.c - Romberg definite integration via Richardson extrapolation.
 *
 * Refines composite trapezoidal estimates by halving the step size and applies
 * successive Richardson extrapolations to cancel O(h^2), O(h^4), O(h^6), ...
 * error terms automatically.
 *
 * Time complexity: O(2^k) function evaluations for k levels.
 * Space complexity: O(k).
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846
#define MAX_K 16

typedef double (*Func1D)(double x);

static double romberg(Func1D f, double a, double b, double tol, int max_k) {
    double prev[MAX_K] = {0.0};
    double curr[MAX_K] = {0.0};

    double h = b - a;
    prev[0] = 0.5 * h * (f(a) + f(b));

    for (int i = 1; i < max_k && i < MAX_K; i++) {
        h *= 0.5;
        int n_pts = 1 << (i - 1);
        double sum = 0.0;
        for (int p = 0; p < n_pts; p++) {
            sum += f(a + (2 * p + 1) * h);
        }
        curr[0] = 0.5 * prev[0] + h * sum;

        double p4 = 4.0;
        for (int j = 1; j <= i; j++) {
            curr[j] = (p4 * curr[j - 1] - prev[j - 1]) / (p4 - 1.0);
            p4 *= 4.0;
        }
        if (i >= 3 && fabs(curr[i] - prev[i - 1]) < tol) {
            return curr[i];
        }
        for (int j = 0; j <= i; j++) {
            prev[j] = curr[j];
        }
    }
    return prev[(max_k < MAX_K ? max_k : MAX_K) - 1];
}

static double f_atan_deriv(double x) {
    return 4.0 / (1.0 + x * x); /* Integral on [0,1] = pi */
}

static double f_cos(double x) {
    return cos(x);
}

int main(void) {
    double pi_est = romberg(f_atan_deriv, 0.0, 1.0, 1e-13, 12);
    assert(fabs(pi_est - ALGO_PI) < 1e-12);

    double sin_est = romberg(f_cos, 0.0, 0.5 * ALGO_PI, 1e-13, 12);
    assert(fabs(sin_est - 1.0) < 1e-12);

    printf("romberg_integration: all tests passed (pi_err=%.2e)\n", fabs(pi_est - ALGO_PI));
    return 0;
}
