#ifndef RUN_LENGTH_CODEC_C11_D64_INTERFACE_H
#define RUN_LENGTH_CODEC_C11_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t rle_encode(const unsigned char* input, size_t input_len,
                  rle_run_c11_d64_t* out_runs, size_t out_capacity);
size_t rle_decode(const rle_run_c11_d64_t* runs, size_t run_count,
                  unsigned char* out_bytes, size_t out_capacity);

run_length_codec_c11_d64_err_t run_length_codec_c11_d64_validate_len(size_t n);
uint64_t run_length_codec_c11_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t run_length_codec_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
run_length_codec_c11_d64_err_t run_length_codec_c11_d64_verify_guard(bool cond);

#endif /* RUN_LENGTH_CODEC_C11_D64_INTERFACE_H */
