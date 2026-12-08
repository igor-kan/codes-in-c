#ifndef GRAY_CODE_REFLECTED_D67_INTERFACE_H
#define GRAY_CODE_REFLECTED_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t gray_code_reflected_d67_fill(int32_t bits, uint32_t* codes, size_t capacity);
int gray_code_reflected_d67_adjacent_differ_by_one(uint32_t a, uint32_t b);

gray_code_reflected_d67_err_t gray_code_reflected_d67_validate_len(size_t n);
uint64_t gray_code_reflected_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t gray_code_reflected_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
gray_code_reflected_d67_err_t gray_code_reflected_d67_verify_guard(bool cond);

#endif /* GRAY_CODE_REFLECTED_D67_INTERFACE_H */
