#ifndef MTF_TRANSFORM_CODEC_C11_D63_INTERFACE_H
#define MTF_TRANSFORM_CODEC_C11_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

void mtf_init_table(uint8_t* table);
void mtf_encode(const uint8_t* input, size_t n, uint8_t* output);
void mtf_decode(const uint8_t* input, size_t n, uint8_t* output);
mtf_stats_t mtf_stats(const uint8_t* codes, size_t n);

mtf_transform_codec_c11_d63_err_t mtf_transform_codec_c11_d63_validate_len(size_t n);
uint64_t mtf_transform_codec_c11_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t mtf_transform_codec_c11_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
mtf_transform_codec_c11_d63_err_t mtf_transform_codec_c11_d63_verify_guard(bool cond);

#endif /* MTF_TRANSFORM_CODEC_C11_D63_INTERFACE_H */
