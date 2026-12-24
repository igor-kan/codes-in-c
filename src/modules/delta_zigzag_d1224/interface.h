#ifndef DELTA_ZIGZAG_D1224_INTERFACE_H
#define DELTA_ZIGZAG_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t dz_encode_d1224(const int64_t* vals, size_t n, uint8_t* out, size_t cap);
size_t dz_decode_d1224(const uint8_t* in, size_t len, int64_t* out, size_t cap);

delta_zigzag_d1224_err_t delta_zigzag_d1224_validate_len(size_t n);
uint64_t delta_zigzag_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t delta_zigzag_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
delta_zigzag_d1224_err_t delta_zigzag_d1224_verify_guard(bool cond);

#endif /* DELTA_ZIGZAG_D1224_INTERFACE_H */
