#ifndef KADANE_MAX_SUBARRAY_D67_INTERFACE_H
#define KADANE_MAX_SUBARRAY_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

kadane_max_subarray_d67_result_t kadane_max_subarray_d67_run(const int32_t* values, size_t n);
int64_t kadane_max_subarray_d67_bruteforce(const int32_t* values, size_t n);

kadane_max_subarray_d67_err_t kadane_max_subarray_d67_validate_len(size_t n);
uint64_t kadane_max_subarray_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t kadane_max_subarray_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
kadane_max_subarray_d67_err_t kadane_max_subarray_d67_verify_guard(bool cond);

#endif /* KADANE_MAX_SUBARRAY_D67_INTERFACE_H */
