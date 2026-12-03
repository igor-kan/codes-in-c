#ifndef LUCAS_BINOMIAL_MOD_C11_D65_INTERFACE_H
#define LUCAS_BINOMIAL_MOD_C11_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t lucas_binomial_mod(uint64_t n, uint64_t k, uint64_t prime);

lucas_binomial_mod_c11_d65_err_t lucas_binomial_mod_c11_d65_validate_len(size_t n);
uint64_t lucas_binomial_mod_c11_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t lucas_binomial_mod_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
lucas_binomial_mod_c11_d65_err_t lucas_binomial_mod_c11_d65_verify_guard(bool cond);

#endif /* LUCAS_BINOMIAL_MOD_C11_D65_INTERFACE_H */
