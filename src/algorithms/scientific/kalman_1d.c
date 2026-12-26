/*
 * kalman_1d.c - Scalar discrete-time Kalman filter.
 *
 * Estimates a latent scalar state x_k from noisy observations z_k under
 * process variance Q and measurement variance R. Demonstrates strict error
 * covariance contraction and convergence toward the true underlying signal.
 *
 * Time complexity: O(1) per predict/update step.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>

typedef struct {
    double x; /* State estimate. */
    double P; /* Estimate error covariance. */
    double Q; /* Process noise variance. */
    double R; /* Measurement noise variance. */
} Kalman1D;

static void kf_init(Kalman1D *kf, double x0, double P0, double Q, double R) {
    kf->x = x0;
    kf->P = P0;
    kf->Q = Q;
    kf->R = R;
}

static void kf_predict(Kalman1D *kf, double control_delta) {
    kf->x += control_delta;
    kf->P += kf->Q;
}

static double kf_update(Kalman1D *kf, double measurement) {
    double K = kf->P / (kf->P + kf->R); /* Kalman gain. */
    kf->x += K * (measurement - kf->x);
    kf->P = (1.0 - K) * kf->P;
    return kf->x;
}

static double pseudo_uniform(uint64_t *state) {
    *state = (*state) * 6364136223846793005ULL + 1442695040888963407ULL;
    return (double)((*state) >> 11) * (1.0 / 9007199254740992.0);
}

int main(void) {
    const double true_val = 42.0;
    Kalman1D kf;
    kf_init(&kf, 0.0, 100.0, 1e-4, 4.0);

    uint64_t rng = 0x517CC1B727220A95ULL;
    double initial_p = kf.P;

    for (int i = 0; i < 300; i++) {
        /* Zero-mean noise in [-2, 2]. */
        double noise = (pseudo_uniform(&rng) - 0.5) * 4.0;
        double z = true_val + noise;
        kf_predict(&kf, 0.0);
        kf_update(&kf, z);
    }

    assert(kf.P < 0.05 * initial_p);
    assert(fabs(kf.x - true_val) < 0.5);

    printf("kalman_1d: all tests passed (est=%.3f, P=%.5f)\n", kf.x, kf.P);
    return 0;
}
