#ifndef INTERVAL_MERGE_C11_D64_INTERFACE_H
#define INTERVAL_MERGE_C11_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t interval_merge_c11(interval_c11_d64_t* intervals, size_t count);

interval_merge_c11_d64_err_t interval_merge_c11_d64_validate_len(size_t n);
uint64_t interval_merge_c11_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t interval_merge_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
interval_merge_c11_d64_err_t interval_merge_c11_d64_verify_guard(bool cond);

#endif /* INTERVAL_MERGE_C11_D64_INTERFACE_H */
