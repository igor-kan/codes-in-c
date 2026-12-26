/*
 * newton_raphson_poly.c - Horner evaluation & Newton-Raphson polynomial root finder.
 *
 * Evaluates both P(x) and P'(x) simultaneously in a single Horner pass, then
 * applies damped/safeguarded Newton-Raphson iteration to converge quadratically
 * to a real root.
 *
 * Time complexity: O(degree * iterations).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

/* Coefficients in descending degree order: coeffs[0]*x^deg + ... + coeffs[deg]. */
static void horner_eval_deriv(const double *coeffs, size_t deg, double x,
                              double *out_val, double *out_deriv) {
    double p = coeffs[0];
    double dp = 0.0;
    for (size_t i = 1; i <= deg; i++) {
        dp = dp * x + p;
        p = p * x + coeffs[i];
    }
    *out_val = p;
    *out_deriv = dp;
}

static bool newton_poly_root(const double *coeffs, size_t deg, double x0,
                             double tol, int max_iter, double *out_root) {
    double x = x0;
    for (int it = 0; it < max_iter; it++) {
        double p = 0.0, dp = 0.0;
        horner_eval_deriv(coeffs, deg, x, &p, &dp);
        if (fabs(p) <= tol) {
            *out_root = x;
            return true;
        }
        if (fabs(dp) < 1e-15) {
            return false;
        }
        double step = p / dp;
        x -= step;
        if (fabs(step) <= tol * (1.0 + fabs(x))) {
            *out_root = x;
            return true;
        }
    }
    return false;
}

int main(void) {
    /* x^2 - 2 = 0 -> sqrt(2) */
    const double p1[] = {1.0, 0.0, -2.0};
    double r = 0.0;
    assert(newton_poly_root(p1, 2, 1.5, 1e-13, 50, &r));
    assert(fabs(r - sqrt(2.0)) < 1e-12);

    /* x^3 - x - 2 = 0 -> real root ~ 1.5213797068045676 */
    const double p2[] = {1.0, 0.0, -1.0, -2.0};
    assert(newton_poly_root(p2, 3, 1.5, 1e-13, 50, &r));
    double val = 0.0, dv = 0.0;
    horner_eval_deriv(p2, 3, r, &val, &dv);
    assert(fabs(val) < 1e-12);

    /* (x - 1)(x - 2)(x - 3)(x - 4) = x^4 - 10x^3 + 35x^2 - 50x + 24 */
    const double p3[] = {1.0, -10.0, 35.0, -50.0, 24.0};
    assert(newton_poly_root(p3, 4, 2.8, 1e-13, 50, &r));
    assert(fabs(r - 3.0) < 1e-11);

    printf("newton_raphson_poly: all tests passed\n");
    return 0;
}
