#ifndef BINARY_SEARCH_ROTATED_D69_INTERFACE_H
#define BINARY_SEARCH_ROTATED_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

binary_search_rotated_d69_result_t binary_search_rotated_d69_search(const int32_t* values, size_t n, int32_t target);
size_t binary_search_rotated_d69_linear(const int32_t* values, size_t n, int32_t target);

binary_search_rotated_d69_err_t binary_search_rotated_d69_validate_len(size_t n);
uint64_t binary_search_rotated_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t binary_search_rotated_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
binary_search_rotated_d69_err_t binary_search_rotated_d69_verify_guard(bool cond);

#endif /* BINARY_SEARCH_ROTATED_D69_INTERFACE_H */
