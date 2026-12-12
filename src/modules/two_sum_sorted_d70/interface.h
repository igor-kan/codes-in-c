#ifndef TWO_SUM_SORTED_D70_INTERFACE_H
#define TWO_SUM_SORTED_D70_INTERFACE_H

#include "types.h"
#include "errors.h"

two_sum_sorted_d70_result_t two_sum_sorted_d70_find(const int32_t* values, size_t n, int32_t target);
int two_sum_sorted_d70_bruteforce(const int32_t* values, size_t n, int32_t target);

two_sum_sorted_d70_err_t two_sum_sorted_d70_validate_len(size_t n);
uint64_t two_sum_sorted_d70_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t two_sum_sorted_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
two_sum_sorted_d70_err_t two_sum_sorted_d70_verify_guard(bool cond);

#endif /* TWO_SUM_SORTED_D70_INTERFACE_H */
