#ifndef POPCOUNT_KERNIGHAN_D69_INTERFACE_H
#define POPCOUNT_KERNIGHAN_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

popcount_kernighan_d69_report_t popcount_kernighan_d69_count(uint32_t value);
uint32_t popcount_kernighan_d69_naive(uint32_t value);

popcount_kernighan_d69_err_t popcount_kernighan_d69_validate_len(size_t n);
uint64_t popcount_kernighan_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t popcount_kernighan_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
popcount_kernighan_d69_err_t popcount_kernighan_d69_verify_guard(bool cond);

#endif /* POPCOUNT_KERNIGHAN_D69_INTERFACE_H */
