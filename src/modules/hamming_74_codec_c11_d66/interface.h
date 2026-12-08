#ifndef HAMMING_74_CODEC_C11_D66_INTERFACE_H
#define HAMMING_74_CODEC_C11_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

hamming_74_codec_c11_d66_t hamming_74_codec_c11_d66_encode(uint8_t nibble);
uint8_t hamming_74_codec_c11_d66_decode(hamming_74_codec_c11_d66_t code, int* corrected);
int hamming_74_codec_c11_d66_is_valid(hamming_74_codec_c11_d66_t code);
int hamming_74_codec_c11_d66_distance(hamming_74_codec_c11_d66_t a,
                                      hamming_74_codec_c11_d66_t b);

hamming_74_codec_c11_d66_err_t hamming_74_codec_c11_d66_validate_len(size_t n);
uint64_t hamming_74_codec_c11_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t hamming_74_codec_c11_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
hamming_74_codec_c11_d66_err_t hamming_74_codec_c11_d66_verify_guard(bool cond);

#endif /* HAMMING_74_CODEC_C11_D66_INTERFACE_H */
