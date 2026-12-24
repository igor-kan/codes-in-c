#ifndef MURMUR3_32_D1224_INTERFACE_H
#define MURMUR3_32_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

uint32_t murmur3_32_d1224(const uint8_t* data, size_t len, uint32_t seed);

murmur3_32_d1224_err_t murmur3_32_d1224_validate_len(size_t n);
uint64_t murmur3_32_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t murmur3_32_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
murmur3_32_d1224_err_t murmur3_32_d1224_verify_guard(bool cond);

#endif /* MURMUR3_32_D1224_INTERFACE_H */
