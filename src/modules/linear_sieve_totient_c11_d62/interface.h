#ifndef LINEAR_SIEVE_TOTIENT_C11_D62_INTERFACE_H
#define LINEAR_SIEVE_TOTIENT_C11_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

bool linear_sieve_build(linear_sieve_t* sieve, size_t limit);
bool linear_sieve_is_prime(const linear_sieve_t* sieve, uint32_t value);
uint32_t linear_sieve_smallest_factor(const linear_sieve_t* sieve, uint32_t value);
uint64_t linear_sieve_phi_sum(const linear_sieve_t* sieve);

linear_sieve_totient_c11_d62_err_t linear_sieve_totient_c11_d62_validate_len(size_t n);
uint64_t linear_sieve_totient_c11_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t linear_sieve_totient_c11_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
linear_sieve_totient_c11_d62_err_t linear_sieve_totient_c11_d62_verify_guard(bool cond);

#endif /* LINEAR_SIEVE_TOTIENT_C11_D62_INTERFACE_H */
