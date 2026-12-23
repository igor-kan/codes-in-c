#ifndef THREE_SUM_TRIPLETS_COUNT_D73_INTERFACE_H
#define THREE_SUM_TRIPLETS_COUNT_D73_INTERFACE_H

#include "types.h"
#include "errors.h"

three_sum_triplets_count_d73_report_t three_sum_triplets_count_d73_count(
    const int64_t* arr,
    size_t n,
    int64_t target);
int64_t three_sum_triplets_count_d73_bruteforce(const int64_t* arr, size_t n, int64_t target);

three_sum_triplets_count_d73_err_t three_sum_triplets_count_d73_validate_len(size_t n);
uint64_t three_sum_triplets_count_d73_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t three_sum_triplets_count_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
three_sum_triplets_count_d73_err_t three_sum_triplets_count_d73_verify_guard(bool cond);

#endif /* THREE_SUM_TRIPLETS_COUNT_D73_INTERFACE_H */
