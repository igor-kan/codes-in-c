#ifndef TONELLI_SHANKS_MODSQRT_C11_D63_INTERFACE_H
#define TONELLI_SHANKS_MODSQRT_C11_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t tonelli_mod_pow(uint64_t base, uint64_t exp, uint64_t mod);
bool tonelli_is_residue(uint64_t a, uint64_t p);
tonelli_result_t tonelli_shanks(uint64_t a, uint64_t p);

tonelli_shanks_modsqrt_c11_d63_err_t tonelli_shanks_modsqrt_c11_d63_validate_len(size_t n);
uint64_t tonelli_shanks_modsqrt_c11_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t tonelli_shanks_modsqrt_c11_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
tonelli_shanks_modsqrt_c11_d63_err_t tonelli_shanks_modsqrt_c11_d63_verify_guard(bool cond);

#endif /* TONELLI_SHANKS_MODSQRT_C11_D63_INTERFACE_H */
