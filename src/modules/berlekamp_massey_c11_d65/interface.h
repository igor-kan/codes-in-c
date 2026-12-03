#ifndef BERLEKAMP_MASSEY_C11_D65_INTERFACE_H
#define BERLEKAMP_MASSEY_C11_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t berlekamp_massey(const uint64_t* sequence, size_t length,
                        uint64_t prime, uint64_t* coefficients, size_t capacity);
int recurrence_check(const uint64_t* sequence, size_t length,
                     const uint64_t* coefficients, size_t order, uint64_t prime);

berlekamp_massey_c11_d65_err_t berlekamp_massey_c11_d65_validate_len(size_t n);
uint64_t berlekamp_massey_c11_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t berlekamp_massey_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
berlekamp_massey_c11_d65_err_t berlekamp_massey_c11_d65_verify_guard(bool cond);

#endif /* BERLEKAMP_MASSEY_C11_D65_INTERFACE_H */
