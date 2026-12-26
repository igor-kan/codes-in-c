/*
 * tridiagonal_thomas.c - Thomas algorithm (TDMA) O(n) tridiagonal solver.
 *
 * Solves A x = d where A has subdiagonal `a`, main diagonal `b`, and
 * superdiagonal `c` without pivoting (stable for diagonally dominant and
 * SPD matrices such as 1D finite-difference Poisson/heat stencils).
 *
 * Time complexity: O(n).
 * Space complexity: O(n).
 */

#include <assert.h>
#include <math.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

static bool thomas_solve(size_t n, const double *a, const double *b,
                         const double *c, const double *d, double *x) {
    if (n == 0) {
        return false;
    }
    double *cp = (double *)malloc(n * sizeof(double));
    double *dp = (double *)malloc(n * sizeof(double));
    assert(cp != NULL && dp != NULL);

    if (fabs(b[0]) < 1e-15) {
        free(cp); free(dp);
        return false;
    }
    cp[0] = (n > 1) ? c[0] / b[0] : 0.0;
    dp[0] = d[0] / b[0];

    for (size_t i = 1; i < n; i++) {
        double denom = b[i] - a[i] * cp[i - 1];
        if (fabs(denom) < 1e-15) {
            free(cp); free(dp);
            return false;
        }
        cp[i] = (i + 1 < n) ? (c[i] / denom) : 0.0;
        dp[i] = (d[i] - a[i] * dp[i - 1]) / denom;
    }

    x[n - 1] = dp[n - 1];
    for (size_t i = n - 1; i > 0; i--) {
        x[i - 1] = dp[i - 1] - cp[i - 1] * x[i];
    }

    free(cp);
    free(dp);
    return true;
}

int main(void) {
    enum { N = 64 };
    double a[N], b[N], c[N], d[N], x[N];
    /* 1D discrete Laplacian: -u_{i-1} + 2 u_i - u_{i+1} = rhs_i */
    for (size_t i = 0; i < N; i++) {
        a[i] = (i > 0) ? -1.0 : 0.0;
        b[i] = 2.0;
        c[i] = (i + 1 < N) ? -1.0 : 0.0;
        d[i] = (double)(i + 1);
    }

    assert(thomas_solve(N, a, b, c, d, x));

    /* Verify residual ||Ax - d||_inf. */
    double max_res = 0.0;
    for (size_t i = 0; i < N; i++) {
        double ax = b[i] * x[i];
        if (i > 0) ax += a[i] * x[i - 1];
        if (i + 1 < N) ax += c[i] * x[i + 1];
        double r = fabs(ax - d[i]);
        if (r > max_res) max_res = r;
    }
    assert(max_res < 1e-10);

    printf("tridiagonal_thomas: all tests passed (max_res=%.2e)\n", max_res);
    return 0;
}
