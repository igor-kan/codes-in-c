#ifndef FNV1A_64_HASH_D1224_INTERFACE_H
#define FNV1A_64_HASH_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t fnv1a_64_d1224(const uint8_t* data, size_t n);

fnv1a_64_hash_d1224_err_t fnv1a_64_hash_d1224_validate_len(size_t n);
uint64_t fnv1a_64_hash_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t fnv1a_64_hash_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
fnv1a_64_hash_d1224_err_t fnv1a_64_hash_d1224_verify_guard(bool cond);

#endif /* FNV1A_64_HASH_D1224_INTERFACE_H */
