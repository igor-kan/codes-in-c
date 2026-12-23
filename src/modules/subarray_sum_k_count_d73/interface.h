#ifndef SUBARRAY_SUM_K_COUNT_D73_INTERFACE_H
#define SUBARRAY_SUM_K_COUNT_D73_INTERFACE_H

#include "types.h"
#include "errors.h"

subarray_sum_k_count_d73_report_t subarray_sum_k_count_d73_count(
    const int64_t* arr,
    size_t n,
    int64_t target);
int64_t subarray_sum_k_count_d73_bruteforce(const int64_t* arr, size_t n, int64_t target);

subarray_sum_k_count_d73_err_t subarray_sum_k_count_d73_validate_len(size_t n);
uint64_t subarray_sum_k_count_d73_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t subarray_sum_k_count_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
subarray_sum_k_count_d73_err_t subarray_sum_k_count_d73_verify_guard(bool cond);

#endif /* SUBARRAY_SUM_K_COUNT_D73_INTERFACE_H */
