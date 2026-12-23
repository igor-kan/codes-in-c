#ifndef BINARY_GCD_STEIN_D1223_INTERFACE_H
#define BINARY_GCD_STEIN_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t stein_gcd_d1223(uint64_t u, uint64_t v);
uint64_t safe_lcm_d1223(uint64_t u, uint64_t v);

binary_gcd_stein_d1223_err_t binary_gcd_stein_d1223_validate_len(size_t n);
uint64_t binary_gcd_stein_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t binary_gcd_stein_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
binary_gcd_stein_d1223_err_t binary_gcd_stein_d1223_verify_guard(bool cond);

#endif /* BINARY_GCD_STEIN_D1223_INTERFACE_H */
