#ifndef JACOBI_SYMBOL_D68_INTERFACE_H
#define JACOBI_SYMBOL_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

int32_t jacobi_symbol_d68_run(int64_t a, int64_t n);
int32_t jacobi_symbol_d68_euler(int64_t a, int64_t prime_n);
int64_t jacobi_symbol_d68_gcd(int64_t a, int64_t b);

jacobi_symbol_d68_err_t jacobi_symbol_d68_validate_len(size_t n);
uint64_t jacobi_symbol_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t jacobi_symbol_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
jacobi_symbol_d68_err_t jacobi_symbol_d68_verify_guard(bool cond);

#endif /* JACOBI_SYMBOL_D68_INTERFACE_H */
