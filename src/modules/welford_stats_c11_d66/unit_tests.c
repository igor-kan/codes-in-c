#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(welford_stats_c11_d66_validate_len(1) == WELFORD_STATS_C11_D66_OK);
    const double values[5] = {1.0, 2.0, 3.0, 4.0, 5.0};
welford_stats_c11_d66_t stats;
welford_stats_c11_d66_init(&stats);
for (int i = 0; i < 5; ++i) welford_stats_c11_d66_add(&stats, values[i]);
assert(stats.count == 5);
assert(fabs(welford_stats_c11_d66_mean(&stats) - 3.0) < 1e-12);
assert(fabs(welford_stats_c11_d66_variance(&stats, 0) - 2.0) < 1e-12);
assert(fabs(welford_stats_c11_d66_variance(&stats, 1) - 2.5) < 1e-12);
welford_cov_c11_d66_t covariance;
welford_cov_c11_d66_init(&covariance);
for (int i = 1; i <= 3; ++i) {
    welford_cov_c11_d66_add(&covariance, (double)i, (double)(2 * i));
}
assert(covariance.count == 3);
assert(fabs(covariance.mean_x - 2.0) < 1e-12);
assert(fabs(covariance.mean_y - 4.0) < 1e-12);
assert(fabs(welford_cov_c11_d66_value(&covariance, 0) - 4.0 / 3.0) < 1e-12);
assert(fabs(welford_cov_c11_d66_value(&covariance, 1) - 2.0) < 1e-12);
welford_stats_c11_d66_t shifted;
welford_stats_c11_d66_init(&shifted);
welford_stats_c11_d66_add(&shifted, 1000000001.0);
welford_stats_c11_d66_add(&shifted, 1000000002.0);
welford_stats_c11_d66_add(&shifted, 1000000003.0);
assert(fabs(welford_stats_c11_d66_variance(&shifted, 0) - 2.0 / 3.0) < 1e-6);
welford_stats_c11_d66_t empty;
welford_stats_c11_d66_init(&empty);
assert(welford_stats_c11_d66_mean(&empty) == 0.0);
assert(welford_stats_c11_d66_variance(&empty, 0) == 0.0);
assert(welford_stats_c11_d66_variance(&empty, 1) == 0.0);
welford_stats_c11_d66_add(&empty, 7.0);
assert(fabs(welford_stats_c11_d66_mean(&empty) - 7.0) < 1e-12);
assert(welford_stats_c11_d66_variance(&empty, 1) == 0.0);
    assert(welford_stats_c11_d66_verify_guard(true) == WELFORD_STATS_C11_D66_OK);
    return 0;
}
