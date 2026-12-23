#ifndef RLE_PACKBITS_D1223_INTERFACE_H
#define RLE_PACKBITS_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t packbits_enc_d1223(const uint8_t* in, size_t n, uint8_t* out, size_t cap);
bool packbits_dec_d1223(const uint8_t* in, size_t n, uint8_t* out, size_t cap, size_t* out_len);

rle_packbits_d1223_err_t rle_packbits_d1223_validate_len(size_t n);
uint64_t rle_packbits_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t rle_packbits_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
rle_packbits_d1223_err_t rle_packbits_d1223_verify_guard(bool cond);

#endif /* RLE_PACKBITS_D1223_INTERFACE_H */
