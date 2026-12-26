/*
 * gauss_legendre_quad.c - 4-point and 8-point Gauss-Legendre quadrature.
 *
 * Uses symmetric Legendre polynomial roots and weights on [-1, 1] mapped to
 * arbitrary intervals [a, b]. An n-point rule integrates all polynomials up
 * to degree 2n - 1 exactly (up to machine precision).
 *
 * Time complexity: O(n) function evaluations per interval.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

typedef double (*Func1D)(double x);

static double gauss_legendre_4(Func1D f, double a, double b) {
    static const double x[2] = {
        0.33998104358485626480,
        0.86113631159405257522
    };
    static const double w[2] = {
        0.65214515486254614263,
        0.34785484513745385737
    };
    double c = 0.5 * (a + b);
    double r = 0.5 * (b - a);
    double sum = 0.0;
    for (int i = 0; i < 2; i++) {
        sum += w[i] * (f(c - r * x[i]) + f(c + r * x[i]));
    }
    return r * sum;
}

static double gauss_legendre_8(Func1D f, double a, double b) {
    static const double x[4] = {
        0.18343464249564980494,
        0.52553240991632898582,
        0.79666647741362673959,
        0.96028985649753623168
    };
    static const double w[4] = {
        0.36268378337836198297,
        0.31370664587788728734,
        0.22238103445337447054,
        0.10122853629037625915
    };
    double c = 0.5 * (a + b);
    double r = 0.5 * (b - a);
    double sum = 0.0;
    for (int i = 0; i < 4; i++) {
        sum += w[i] * (f(c - r * x[i]) + f(c + r * x[i]));
    }
    return r * sum;
}

static double poly7(double x) {
    /* x^7 - 3x^5 + 2x^2 - 1 */
    double x2 = x * x;
    return x2 * x2 * x2 * x - 3.0 * x2 * x2 * x + 2.0 * x2 - 1.0;
}

static double poly7_antideriv(double x) {
    return pow(x, 8) / 8.0 - 0.5 * pow(x, 6) + (2.0 / 3.0) * pow(x, 3) - x;
}

static double f_exp(double x) {
    return exp(x);
}

int main(void) {
    /* 4-point GL integrates degree-7 polynomial exactly. */
    double exact_p = poly7_antideriv(2.5) - poly7_antideriv(-1.0);
    double gl4_p = gauss_legendre_4(poly7, -1.0, 2.5);
    assert(fabs(gl4_p - exact_p) < 1e-11);

    /* 8-point GL integrates exp(x) over [0, 3] to machine precision. */
    double exact_e = exp(3.0) - 1.0;
    double gl8_e = gauss_legendre_8(f_exp, 0.0, 3.0);
    assert(fabs(gl8_e - exact_e) < 1e-12);

    printf("gauss_legendre_quad: all tests passed\n");
    return 0;
}
