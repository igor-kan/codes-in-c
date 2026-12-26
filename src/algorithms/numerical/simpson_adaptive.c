/*
 * simpson_adaptive.c - Adaptive Simpson's quadrature with Richardson error test.
 *
 * Recursively subdivides intervals where |S(a,m) + S(m,b) - S(a,b)| > 15*tol,
 * concentrating function evaluations near steep gradients or sharp peaks.
 *
 * Time complexity: O(evaluations) adapted to integrand smoothness.
 * Space complexity: O(max_depth) recursion stack.
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846

typedef double (*Func1D)(double x);

static double simpson_rule(Func1D f, double a, double b) {
    double m = 0.5 * (a + b);
    return (b - a) / 6.0 * (f(a) + 4.0 * f(m) + f(b));
}

static double adaptive_rec(Func1D f, double a, double b, double eps,
                           double whole, double fa, double fm, double fb, int depth) {
    double m = 0.5 * (a + b);
    double lm = 0.5 * (a + m);
    double rm = 0.5 * (m + b);
    double flm = f(lm);
    double frm = f(rm);
    double left = (m - a) / 6.0 * (fa + 4.0 * flm + fm);
    double right = (b - m) / 6.0 * (fm + 4.0 * frm + fb);
    double delta = left + right - whole;

    if (depth <= 0 || fabs(delta) <= 15.0 * eps) {
        return left + right + delta / 15.0;
    }
    return adaptive_rec(f, a, m, 0.5 * eps, left, fa, flm, fm, depth - 1) +
           adaptive_rec(f, m, b, 0.5 * eps, right, fm, frm, fb, depth - 1);
}

static double adaptive_simpson(Func1D f, double a, double b, double eps) {
    double m = 0.5 * (a + b);
    double fa = f(a), fm = f(m), fb = f(b);
    double whole = simpson_rule(f, a, b);
    return adaptive_rec(f, a, b, eps, whole, fa, fm, fb, 24);
}

static double f_sin(double x) {
    return sin(x);
}

static double f_gaussian(double x) {
    return exp(-x * x);
}

static double f_peak(double x) {
    return 1.0 / (1.0 + 25.0 * x * x); /* Runge function */
}

int main(void) {
    /* Integral of sin(x) over [0, pi] = 2. */
    assert(fabs(adaptive_simpson(f_sin, 0.0, ALGO_PI, 1e-11) - 2.0) < 1e-10);

    /* Integral of exp(-x^2) over [-6, 6] ~ sqrt(pi). */
    assert(fabs(adaptive_simpson(f_gaussian, -6.0, 6.0, 1e-11) - sqrt(ALGO_PI)) < 1e-10);

    /* Integral of 1/(1+25x^2) over [-1, 1] = (2/5)*atan(5). */
    double exact_runge = 0.4 * atan(5.0);
    assert(fabs(adaptive_simpson(f_peak, -1.0, 1.0, 1e-11) - exact_runge) < 1e-10);

    printf("simpson_adaptive: all tests passed\n");
    return 0;
}
