/*
 * kepler_solver.c - Solver for Kepler's elliptical orbit equation.
 *
 * Solves M = E - e * sin(E) for eccentric anomaly E given mean anomaly M
 * and eccentricity e in [0, 1) using Newton-Raphson iteration with safe
 * initial guess. Also computes true anomaly nu.
 *
 * Time complexity: O(1) (typically 3-6 iterations to machine precision).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846

static double wrap_2pi(double angle) {
    double r = fmod(angle, 2.0 * ALGO_PI);
    return (r < 0.0) ? (r + 2.0 * ALGO_PI) : r;
}

static double solve_kepler(double M, double e) {
    assert(e >= 0.0 && e < 1.0);
    double m = wrap_2pi(M);
    double E = (e < 0.8) ? m : ALGO_PI;

    for (int iter = 0; iter < 50; iter++) {
        double f = E - e * sin(E) - m;
        double fp = 1.0 - e * cos(E);
        double delta = f / fp;
        E -= delta;
        if (fabs(delta) < 1e-14) {
            break;
        }
    }
    return E;
}

static double eccentric_to_true_anomaly(double E, double e) {
    double s = sqrt(1.0 - e * e) * sin(E);
    double c = cos(E) - e;
    return atan2(s, c);
}

int main(void) {
    const double eccs[] = {0.0, 0.0167, 0.25, 0.7, 0.95, 0.99};
    for (size_t ei = 0; ei < sizeof(eccs) / sizeof(eccs[0]); ei++) {
        double e = eccs[ei];
        for (int deg = 0; deg < 360; deg += 15) {
            double M = (double)deg * ALGO_PI / 180.0;
            double E = solve_kepler(M, e);
            double residual = fabs((E - e * sin(E)) - M);
            assert(residual < 1e-12);
            if (e == 0.0) {
                assert(fabs(E - M) < 1e-12);
            }
            /* At periapsis (M=0) and apoapsis (M=pi), E == M and nu == M. */
            if (deg == 0 || deg == 180) {
                double nu = wrap_2pi(eccentric_to_true_anomaly(E, e));
                assert(fabs(nu - M) < 1e-11);
            }
        }
    }

    printf("kepler_solver: all tests passed\n");
    return 0;
}
