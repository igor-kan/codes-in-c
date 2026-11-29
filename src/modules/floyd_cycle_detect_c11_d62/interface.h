#ifndef FLOYD_CYCLE_DETECT_C11_D62_INTERFACE_H
#define FLOYD_CYCLE_DETECT_C11_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

floyd_cycle_t floyd_analyze(const int32_t* succ, int64_t n, int64_t start);
int64_t floyd_cycle_len(const int32_t* succ, int64_t n, int64_t start);
int64_t floyd_step_count(const int32_t* succ, int64_t n, int64_t start);

floyd_cycle_detect_c11_d62_err_t floyd_cycle_detect_c11_d62_validate_len(size_t n);
uint64_t floyd_cycle_detect_c11_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t floyd_cycle_detect_c11_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
floyd_cycle_detect_c11_d62_err_t floyd_cycle_detect_c11_d62_verify_guard(bool cond);

#endif /* FLOYD_CYCLE_DETECT_C11_D62_INTERFACE_H */
