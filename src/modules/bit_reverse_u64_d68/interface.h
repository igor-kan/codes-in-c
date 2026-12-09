#ifndef BIT_REVERSE_U64_D68_INTERFACE_H
#define BIT_REVERSE_U64_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t bit_reverse_u64_d68_run(uint64_t x);
uint64_t bit_reverse_u64_d68_loop(uint64_t x);

bit_reverse_u64_d68_err_t bit_reverse_u64_d68_validate_len(size_t n);
uint64_t bit_reverse_u64_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bit_reverse_u64_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bit_reverse_u64_d68_err_t bit_reverse_u64_d68_verify_guard(bool cond);

#endif /* BIT_REVERSE_U64_D68_INTERFACE_H */
