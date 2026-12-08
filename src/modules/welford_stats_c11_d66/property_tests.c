#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(welford_stats_c11_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 13572468ULL;
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + (int)(state % 70ULL);
    welford_stats_c11_d66_t online;
    welford_stats_c11_d66_init(&online);
    welford_cov_c11_d66_t paired;
    welford_cov_c11_d66_init(&paired);
    double xs[70];
    double ys[70];
    double sum_x = 0.0;
    double sum_y = 0.0;
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        xs[i] = (double)(state % 101ULL) - 50.0;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        ys[i] = 0.5 * xs[i] + (double)(state % 21ULL) - 10.0;
        welford_stats_c11_d66_add(&online, xs[i]);
        welford_cov_c11_d66_add(&paired, xs[i], ys[i]);
        sum_x += xs[i];
        sum_y += ys[i];
    }
    const double mean_x = sum_x / (double)n;
    const double mean_y = sum_y / (double)n;
    double sum_sq = 0.0;
    double sum_product = 0.0;
    for (int i = 0; i < n; ++i) {
        sum_sq += (xs[i] - mean_x) * (xs[i] - mean_x);
        sum_product += (xs[i] - mean_x) * (ys[i] - mean_y);
    }
    assert(online.count == (uint64_t)n);
    assert(fabs(welford_stats_c11_d66_mean(&online) - mean_x) < 1e-9);
    assert(fabs(welford_stats_c11_d66_variance(&online, 0) - sum_sq / (double)n) < 1e-9);
    if (n > 1) {
        assert(fabs(welford_stats_c11_d66_variance(&online, 1) -
                    sum_sq / (double)(n - 1)) < 1e-9);
        assert(fabs(welford_cov_c11_d66_value(&paired, 0) -
                    sum_product / (double)n) < 1e-9);
        assert(fabs(welford_cov_c11_d66_value(&paired, 1) -
                    sum_product / (double)(n - 1)) < 1e-9);
    }
}
    return 0;
}
