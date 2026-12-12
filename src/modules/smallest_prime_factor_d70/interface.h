#ifndef SMALLEST_PRIME_FACTOR_D70_INTERFACE_H
#define SMALLEST_PRIME_FACTOR_D70_INTERFACE_H

#include "types.h"
#include "errors.h"

void smallest_prime_factor_d70_build(uint32_t limit, uint32_t* spf);
smallest_prime_factor_d70_report_t smallest_prime_factor_d70_factorize(uint32_t value, const uint32_t* spf, uint32_t* factors, size_t cap);
size_t smallest_prime_factor_d70_count_primes(const uint32_t* spf, uint32_t limit);

smallest_prime_factor_d70_err_t smallest_prime_factor_d70_validate_len(size_t n);
uint64_t smallest_prime_factor_d70_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t smallest_prime_factor_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
smallest_prime_factor_d70_err_t smallest_prime_factor_d70_verify_guard(bool cond);

#endif /* SMALLEST_PRIME_FACTOR_D70_INTERFACE_H */
