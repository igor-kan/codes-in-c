#ifndef HAAR_WAVELET_C11_D66_INTERFACE_H
#define HAAR_WAVELET_C11_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

int haar_wavelet_c11_d66_forward(const double* in, double* out, int n);
int haar_wavelet_c11_d66_inverse(const double* in, double* out, int n);
double haar_wavelet_c11_d66_energy(const double* values, int n);

haar_wavelet_c11_d66_err_t haar_wavelet_c11_d66_validate_len(size_t n);
uint64_t haar_wavelet_c11_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t haar_wavelet_c11_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
haar_wavelet_c11_d66_err_t haar_wavelet_c11_d66_verify_guard(bool cond);

#endif /* HAAR_WAVELET_C11_D66_INTERFACE_H */
