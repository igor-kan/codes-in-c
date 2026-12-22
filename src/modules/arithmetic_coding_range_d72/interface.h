#ifndef ARITHMETIC_CODING_RANGE_D72_INTERFACE_H
#define ARITHMETIC_CODING_RANGE_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

arithmetic_coding_range_d72_report_t arithmetic_coding_range_d72_encode(
    const uint8_t* input,
    size_t n,
    const uint8_t* freqs,
    uint32_t alphabet,
    uint8_t* out,
    size_t out_cap);
size_t arithmetic_coding_range_d72_decode(
    const uint8_t* codeword,
    uint64_t bit_length,
    const uint8_t* freqs,
    uint32_t alphabet,
    size_t n_symbols,
    uint8_t* out,
    size_t out_cap);

arithmetic_coding_range_d72_err_t arithmetic_coding_range_d72_validate_len(size_t n);
uint64_t arithmetic_coding_range_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t arithmetic_coding_range_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
arithmetic_coding_range_d72_err_t arithmetic_coding_range_d72_verify_guard(bool cond);

#endif /* ARITHMETIC_CODING_RANGE_D72_INTERFACE_H */
