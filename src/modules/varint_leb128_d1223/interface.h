#ifndef VARINT_LEB128_D1223_INTERFACE_H
#define VARINT_LEB128_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t uleb128_enc_d1223(uint64_t v, uint8_t* out, size_t cap);
bool uleb128_dec_d1223(const uint8_t* in, size_t n, uint64_t* out, size_t* consumed);
uint64_t zigzag_enc_d1223(int64_t x);
int64_t zigzag_dec_d1223(uint64_t u);

varint_leb128_d1223_err_t varint_leb128_d1223_validate_len(size_t n);
uint64_t varint_leb128_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t varint_leb128_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
varint_leb128_d1223_err_t varint_leb128_d1223_verify_guard(bool cond);

#endif /* VARINT_LEB128_D1223_INTERFACE_H */
