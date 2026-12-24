#ifndef LZW_DICT_CODE_D1224_INTERFACE_H
#define LZW_DICT_CODE_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t lzw_encode_d1224(const uint8_t* in, size_t n, uint16_t* out, size_t cap);
size_t lzw_decode_d1224(const uint16_t* codes, size_t nc, uint8_t* out, size_t cap);

lzw_dict_code_d1224_err_t lzw_dict_code_d1224_validate_len(size_t n);
uint64_t lzw_dict_code_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t lzw_dict_code_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
lzw_dict_code_d1224_err_t lzw_dict_code_d1224_verify_guard(bool cond);

#endif /* LZW_DICT_CODE_D1224_INTERFACE_H */
