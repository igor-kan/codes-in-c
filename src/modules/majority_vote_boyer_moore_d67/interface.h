#ifndef MAJORITY_VOTE_BOYER_MOORE_D67_INTERFACE_H
#define MAJORITY_VOTE_BOYER_MOORE_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

majority_vote_boyer_moore_d67_result_t majority_vote_boyer_moore_d67_run(const int32_t* values, size_t n);
int32_t majority_vote_boyer_moore_d67_bruteforce(const int32_t* values, size_t n);

majority_vote_boyer_moore_d67_err_t majority_vote_boyer_moore_d67_validate_len(size_t n);
uint64_t majority_vote_boyer_moore_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t majority_vote_boyer_moore_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
majority_vote_boyer_moore_d67_err_t majority_vote_boyer_moore_d67_verify_guard(bool cond);

#endif /* MAJORITY_VOTE_BOYER_MOORE_D67_INTERFACE_H */
