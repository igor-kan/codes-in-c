#ifndef VITERBI_HMM_DECODE_D72_INTERFACE_H
#define VITERBI_HMM_DECODE_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

viterbi_hmm_decode_d72_report_t viterbi_hmm_decode_d72_run(
    const double* log_start,
    const double* log_trans,
    const double* log_emit,
    size_t states,
    size_t steps);

viterbi_hmm_decode_d72_err_t viterbi_hmm_decode_d72_validate_len(size_t n);
uint64_t viterbi_hmm_decode_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t viterbi_hmm_decode_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
viterbi_hmm_decode_d72_err_t viterbi_hmm_decode_d72_verify_guard(bool cond);

#endif /* VITERBI_HMM_DECODE_D72_INTERFACE_H */
