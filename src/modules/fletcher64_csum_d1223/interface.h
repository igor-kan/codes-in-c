#ifndef FLETCHER64_CSUM_D1223_INTERFACE_H
#define FLETCHER64_CSUM_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t fletcher64_d1223(const uint32_t* words, size_t count);

fletcher64_csum_d1223_err_t fletcher64_csum_d1223_validate_len(size_t n);
uint64_t fletcher64_csum_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t fletcher64_csum_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
fletcher64_csum_d1223_err_t fletcher64_csum_d1223_verify_guard(bool cond);

#endif /* FLETCHER64_CSUM_D1223_INTERFACE_H */
