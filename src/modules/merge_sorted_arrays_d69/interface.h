#ifndef MERGE_SORTED_ARRAYS_D69_INTERFACE_H
#define MERGE_SORTED_ARRAYS_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

merge_sorted_arrays_d69_report_t merge_sorted_arrays_d69_merge(const int32_t* a, size_t na, const int32_t* b, size_t nb, int32_t* out, size_t cap);

merge_sorted_arrays_d69_err_t merge_sorted_arrays_d69_validate_len(size_t n);
uint64_t merge_sorted_arrays_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t merge_sorted_arrays_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
merge_sorted_arrays_d69_err_t merge_sorted_arrays_d69_verify_guard(bool cond);

#endif /* MERGE_SORTED_ARRAYS_D69_INTERFACE_H */
