#ifndef HUFFMAN_LEN_CODE_D1223_INTERFACE_H
#define HUFFMAN_LEN_CODE_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

bool canonical_huff_build_d1223(huff_entry_t* entries, size_t n);

huffman_len_code_d1223_err_t huffman_len_code_d1223_validate_len(size_t n);
uint64_t huffman_len_code_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t huffman_len_code_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
huffman_len_code_d1223_err_t huffman_len_code_d1223_verify_guard(bool cond);

#endif /* HUFFMAN_LEN_CODE_D1223_INTERFACE_H */
