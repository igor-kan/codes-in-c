/*
 * rk4_ode_solver.c - Classical 4th-order Runge-Kutta (RK4) ODE integrator.
 *
 * Integrates coupled first-order autonomous/non-autonomous ODE systems
 * y' = f(t, y) with local truncation error O(h^5) and global error O(h^4).
 * Verified on the simple harmonic oscillator (energy & exact phase checks)
 * and exponential decay y' = -y.
 *
 * Time complexity: O(steps * dim).
 * Space complexity: O(dim).
 */

#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846
#define MAX_DIM 8

typedef void (*OdeRhs)(double t, const double *y, double *dy);

static void rk4_step(OdeRhs f, size_t dim, double t, double h, double *y) {
    double k1[MAX_DIM], k2[MAX_DIM], k3[MAX_DIM], k4[MAX_DIM], tmp[MAX_DIM];

    f(t, y, k1);
    for (size_t i = 0; i < dim; i++) {
        tmp[i] = y[i] + 0.5 * h * k1[i];
    }
    f(t + 0.5 * h, tmp, k2);
    for (size_t i = 0; i < dim; i++) {
        tmp[i] = y[i] + 0.5 * h * k2[i];
    }
    f(t + 0.5 * h, tmp, k3);
    for (size_t i = 0; i < dim; i++) {
        tmp[i] = y[i] + h * k3[i];
    }
    f(t + h, tmp, k4);

    for (size_t i = 0; i < dim; i++) {
        y[i] += (h / 6.0) * (k1[i] + 2.0 * k2[i] + 2.0 * k3[i] + k4[i]);
    }
}

static void harmonic_rhs(double t, const double *y, double *dy) {
    (void)t;
    dy[0] = y[1];   /* x' = v */
    dy[1] = -y[0];  /* v' = -x */
}

static void exp_decay_rhs(double t, const double *y, double *dy) {
    (void)t;
    dy[0] = -y[0];
}

int main(void) {
    /* Harmonic oscillator over 2 full periods (t = 4*pi). */
    double y[2] = {1.0, 0.0};
    double t = 0.0;
    const int steps = 4000;
    const double h = (4.0 * ALGO_PI) / steps;
    for (int i = 0; i < steps; i++) {
        rk4_step(harmonic_rhs, 2, t, h, y);
        t += h;
    }
    double energy = 0.5 * (y[0] * y[0] + y[1] * y[1]);
    assert(fabs(y[0] - 1.0) < 1e-10);
    assert(fabs(y[1] - 0.0) < 1e-10);
    assert(fabs(energy - 0.5) < 1e-10);

    /* Exponential decay y(2) = e^-2. */
    double yd[1] = {1.0};
    double td = 0.0;
    const int dsteps = 200;
    const double hd = 2.0 / dsteps;
    for (int i = 0; i < dsteps; i++) {
        rk4_step(exp_decay_rhs, 1, td, hd, yd);
        td += hd;
    }
    assert(fabs(yd[0] - exp(-2.0)) < 1e-10);

    printf("rk4_ode_solver: all tests passed\n");
    return 0;
}
