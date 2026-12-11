#ifndef LOWER_UPPER_BOUND_D69_INTERFACE_H
#define LOWER_UPPER_BOUND_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

lower_upper_bound_d69_result_t lower_upper_bound_d69_search(const int32_t* values, size_t n, int32_t target);
size_t lower_upper_bound_d69_linear_lower(const int32_t* values, size_t n, int32_t target);

lower_upper_bound_d69_err_t lower_upper_bound_d69_validate_len(size_t n);
uint64_t lower_upper_bound_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t lower_upper_bound_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
lower_upper_bound_d69_err_t lower_upper_bound_d69_verify_guard(bool cond);

#endif /* LOWER_UPPER_BOUND_D69_INTERFACE_H */
