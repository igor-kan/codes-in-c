#ifndef ADLER32_ROLL_D1223_INTERFACE_H
#define ADLER32_ROLL_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

uint32_t adler32_bytes_d1223(const uint8_t* data, size_t n);
uint32_t adler32_roll_d1223(uint32_t prev, size_t win_len, uint8_t out_b, uint8_t in_b);

adler32_roll_d1223_err_t adler32_roll_d1223_validate_len(size_t n);
uint64_t adler32_roll_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t adler32_roll_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
adler32_roll_d1223_err_t adler32_roll_d1223_verify_guard(bool cond);

#endif /* ADLER32_ROLL_D1223_INTERFACE_H */
