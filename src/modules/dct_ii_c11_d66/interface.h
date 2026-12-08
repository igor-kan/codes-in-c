#ifndef DCT_II_C11_D66_INTERFACE_H
#define DCT_II_C11_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

int dct_ii_c11_d66_forward(const double* in, double* out, int n);
int dct_ii_c11_d66_inverse(const double* in, double* out, int n);
double dct_ii_c11_d66_energy(const double* values, int n);

dct_ii_c11_d66_err_t dct_ii_c11_d66_validate_len(size_t n);
uint64_t dct_ii_c11_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t dct_ii_c11_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
dct_ii_c11_d66_err_t dct_ii_c11_d66_verify_guard(bool cond);

#endif /* DCT_II_C11_D66_INTERFACE_H */
