#ifndef WELFORD_STATS_C11_D66_INTERFACE_H
#define WELFORD_STATS_C11_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

void welford_stats_c11_d66_init(welford_stats_c11_d66_t* state);
void welford_stats_c11_d66_add(welford_stats_c11_d66_t* state, double value);
double welford_stats_c11_d66_mean(const welford_stats_c11_d66_t* state);
double welford_stats_c11_d66_variance(const welford_stats_c11_d66_t* state, int sample);
void welford_cov_c11_d66_init(welford_cov_c11_d66_t* state);
void welford_cov_c11_d66_add(welford_cov_c11_d66_t* state, double x, double y);
double welford_cov_c11_d66_value(const welford_cov_c11_d66_t* state, int sample);

welford_stats_c11_d66_err_t welford_stats_c11_d66_validate_len(size_t n);
uint64_t welford_stats_c11_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t welford_stats_c11_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
welford_stats_c11_d66_err_t welford_stats_c11_d66_verify_guard(bool cond);

#endif /* WELFORD_STATS_C11_D66_INTERFACE_H */
