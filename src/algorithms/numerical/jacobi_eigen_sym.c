/*
 * jacobi_eigen_sym.c - Jacobi eigenvalue algorithm for real symmetric matrices.
 *
 * Repeatedly applies Givens orthogonal similarity rotations to annihilate
 * the largest off-diagonal entry until convergence, recovering eigenvalues
 * on the diagonal and orthogonal eigenvectors in the columns of V.
 *
 * Time complexity: O(n^3) per sweep; quadratic convergence near diagonal.
 * Space complexity: O(n^2).
 */

#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

#define MAX_N 8

static void jacobi_sym_eigen(size_t n, double A[MAX_N][MAX_N],
                             double V[MAX_N][MAX_N], double evals[MAX_N],
                             int max_sweeps) {
    for (size_t i = 0; i < n; i++) {
        for (size_t j = 0; j < n; j++) {
            V[i][j] = (i == j) ? 1.0 : 0.0;
        }
    }

    for (int sweep = 0; sweep < max_sweeps; sweep++) {
        /* Find largest |A[p][q]| for p < q. */
        size_t p = 0, q = 1;
        double max_off = 0.0;
        for (size_t i = 0; i < n; i++) {
            for (size_t j = i + 1; j < n; j++) {
                double val = fabs(A[i][j]);
                if (val > max_off) {
                    max_off = val;
                    p = i;
                    q = j;
                }
            }
        }
        if (max_off < 1e-13) {
            break;
        }

        double app = A[p][p], aqq = A[q][q], apq = A[p][q];
        double tau = (aqq - app) / (2.0 * apq);
        double t = (tau >= 0.0) ? (1.0 / (tau + sqrt(1.0 + tau * tau)))
                                : (-1.0 / (-tau + sqrt(1.0 + tau * tau)));
        double c = 1.0 / sqrt(1.0 + t * t);
        double s = t * c;

        A[p][p] = app - t * apq;
        A[q][q] = aqq + t * apq;
        A[p][q] = 0.0;
        A[q][p] = 0.0;

        for (size_t k = 0; k < n; k++) {
            if (k != p && k != q) {
                double akp = A[k][p], akq = A[k][q];
                A[k][p] = A[p][k] = c * akp - s * akq;
                A[k][q] = A[q][k] = s * akp + c * akq;
            }
        }
        for (size_t k = 0; k < n; k++) {
            double vkp = V[k][p], vkq = V[k][q];
            V[k][p] = c * vkp - s * vkq;
            V[k][q] = s * vkp + c * vkq;
        }
    }

    for (size_t i = 0; i < n; i++) {
        evals[i] = A[i][i];
    }
}

int main(void) {
    const size_t n = 4;
    const double A0[MAX_N][MAX_N] = {
        {4.0, 1.0, -2.0, 2.0},
        {1.0, 2.0,  0.0, 1.0},
        {-2.0, 0.0, 3.0, -2.0},
        {2.0, 1.0, -2.0, -1.0}
    };
    double A[MAX_N][MAX_N], V[MAX_N][MAX_N], evals[MAX_N];
    double trace0 = 0.0;
    for (size_t i = 0; i < n; i++) {
        trace0 += A0[i][i];
        for (size_t j = 0; j < n; j++) {
            A[i][j] = A0[i][j];
        }
    }

    jacobi_sym_eigen(n, A, V, evals, 200);

    /* Trace conservation invariant. */
    double trace_ev = 0.0;
    for (size_t i = 0; i < n; i++) {
        trace_ev += evals[i];
    }
    assert(fabs(trace_ev - trace0) < 1e-11);

    /* Verify A0 * v_k == lambda_k * v_k and V^T * V == I. */
    for (size_t k = 0; k < n; k++) {
        for (size_t i = 0; i < n; i++) {
            double lhs = 0.0;
            for (size_t j = 0; j < n; j++) {
                lhs += A0[i][j] * V[j][k];
            }
            assert(fabs(lhs - evals[k] * V[i][k]) < 1e-11);
        }
        for (size_t m = 0; m < n; m++) {
            double dot = 0.0;
            for (size_t i = 0; i < n; i++) {
                dot += V[i][k] * V[i][m];
            }
            double target = (k == m) ? 1.0 : 0.0;
            assert(fabs(dot - target) < 1e-11);
        }
    }

    printf("jacobi_eigen_sym: all tests passed\n");
    return 0;
}
