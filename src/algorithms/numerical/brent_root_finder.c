/*
 * brent_root_finder.c - Brent's bracketing root-finding method.
 *
 * Combines bisection, secant, and inverse quadratic interpolation within a
 * guaranteed sign-change bracket [a, b], achieving superlinear convergence
 * while retaining the robustness of bisection.
 *
 * Time complexity: Superlinear (order ~ 1.839) typical, guaranteed bracket shrink.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdbool.h>
#include <stdio.h>

typedef double (*Func1D)(double x);

static bool brent_root(Func1D f, double a, double b, double tol, int max_iter,
                       double *out_root) {
    double fa = f(a);
    double fb = f(b);
    if (fa * fb > 0.0) {
        return false;
    }
    if (fabs(fa) < fabs(fb)) {
        double t = a; a = b; b = t;
        t = fa; fa = fb; fb = t;
    }

    double c = a, fc = fa;
    double d = b - a, e = d;
    const double eps = 2.2204460492503131e-16;

    for (int iter = 0; iter < max_iter; iter++) {
        if (fabs(fb) == 0.0) {
            *out_root = b;
            return true;
        }
        if (fa * fb > 0.0) {
            a = c; fa = fc;
            d = e = b - a;
        }
        if (fabs(fa) < fabs(fb)) {
            c = b; fc = fb;
            b = a; fb = fa;
            a = c; fa = fc;
        }

        double tol1 = 2.0 * eps * fabs(b) + 0.5 * tol;
        double m = 0.5 * (a - b);
        if (fabs(m) <= tol1 || fb == 0.0) {
            *out_root = b;
            return true;
        }

        if (fabs(e) >= tol1 && fabs(fc) > fabs(fb)) {
            double s = fb / fc;
            double p, q;
            if (a == c) {
                p = 2.0 * m * s;
                q = 1.0 - s;
            } else {
                double q1 = fc / fa;
                double r = fb / fa;
                p = s * (2.0 * m * q1 * (q1 - r) - (b - c) * (r - 1.0));
                q = (q1 - 1.0) * (r - 1.0) * (s - 1.0);
            }
            if (p > 0.0) {
                q = -q;
            }
            p = fabs(p);
            double min1 = 3.0 * m * q - fabs(tol1 * q);
            double min2 = fabs(e * q);
            if (2.0 * p < (min1 < min2 ? min1 : min2)) {
                e = d;
                d = p / q;
            } else {
                d = m;
                e = d;
            }
        } else {
            d = m;
            e = d;
        }

        c = b;
        fc = fb;
        if (fabs(d) > tol1) {
            b += d;
        } else {
            b += (m > 0.0) ? tol1 : -tol1;
        }
        fb = f(b);
    }
    return false;
}

static double f_dottie(double x) {
    return cos(x) - x;
}

static double f_cubic(double x) {
    return (x + 3.0) * (x - 1.0) * (x - 1.0) - 0.01;
}

int main(void) {
    double root = 0.0;
    /* Dottie number: cos(x) = x ~ 0.7390851332151607 */
    assert(brent_root(f_dottie, 0.0, 1.0, 1e-13, 100, &root));
    assert(fabs(f_dottie(root)) < 1e-12);
    assert(fabs(root - 0.7390851332151607) < 1e-11);

    assert(brent_root(f_cubic, -4.0, 0.0, 1e-13, 100, &root));
    assert(fabs(f_cubic(root)) < 1e-12);

    /* Unbracketed interval must fail cleanly. */
    assert(!brent_root(f_dottie, 0.0, 0.5, 1e-10, 50, &root));

    printf("brent_root_finder: all tests passed\n");
    return 0;
}
