/*
 * cholesky_decomp.c - Cholesky LL^T decomposition and SPD linear solver.
 *
 * Factors a symmetric positive-definite (SPD) matrix A into L * L^T where L
 * is lower-triangular with strictly positive diagonal entries, then solves
 * Ax = b via forward and backward substitution.
 *
 * Time complexity: O(n^3 / 3) factorization, O(n^2) solve.
 * Space complexity: O(n^2).
 */

#include <assert.h>
#include <math.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

#define MAX_N 16

static bool cholesky_factor(size_t n, const double A[MAX_N][MAX_N],
                            double L[MAX_N][MAX_N]) {
    for (size_t i = 0; i < n; i++) {
        for (size_t j = 0; j < n; j++) {
            L[i][j] = 0.0;
        }
    }
    for (size_t i = 0; i < n; i++) {
        for (size_t j = 0; j <= i; j++) {
            double sum = A[i][j];
            for (size_t k = 0; k < j; k++) {
                sum -= L[i][k] * L[j][k];
            }
            if (i == j) {
                if (sum <= 0.0) {
                    return false; /* Not positive definite. */
                }
                L[i][j] = sqrt(sum);
            } else {
                L[i][j] = sum / L[j][j];
            }
        }
    }
    return true;
}

static void cholesky_solve(size_t n, const double L[MAX_N][MAX_N],
                           const double b[MAX_N], double x[MAX_N]) {
    double y[MAX_N];
    /* Forward substitution: L y = b */
    for (size_t i = 0; i < n; i++) {
        double sum = b[i];
        for (size_t k = 0; k < i; k++) {
            sum -= L[i][k] * y[k];
        }
        y[i] = sum / L[i][i];
    }
    /* Back substitution: L^T x = y */
    for (size_t ii = n; ii > 0; ii--) {
        size_t i = ii - 1;
        double sum = y[i];
        for (size_t k = i + 1; k < n; k++) {
            sum -= L[k][i] * x[k];
        }
        x[i] = sum / L[i][i];
    }
}

int main(void) {
    const size_t n = 4;
    double A[MAX_N][MAX_N] = {
        {10,  2,  1,  0},
        { 2,  8,  1,  1},
        { 1,  1,  6, -1},
        { 0,  1, -1,  5}
    };
    double b[MAX_N] = {13, 12, 7, 5};
    double L[MAX_N][MAX_N], x[MAX_N];

    assert(cholesky_factor(n, A, L));

    /* Verify L * L^T == A. */
    for (size_t i = 0; i < n; i++) {
        for (size_t j = 0; j < n; j++) {
            double s = 0.0;
            for (size_t k = 0; k < n; k++) {
                s += L[i][k] * L[j][k];
            }
            assert(fabs(s - A[i][j]) < 1e-12);
        }
    }

    cholesky_solve(n, L, b, x);
    for (size_t i = 0; i < n; i++) {
        double ax = 0.0;
        for (size_t j = 0; j < n; j++) {
            ax += A[i][j] * x[j];
        }
        assert(fabs(ax - b[i]) < 1e-12);
    }

    /* Non-SPD matrix must be rejected. */
    double bad[MAX_N][MAX_N] = {{1, 2}, {2, 1}};
    assert(!cholesky_factor(2, bad, L));

    printf("cholesky_decomp: all tests passed\n");
    return 0;
}
