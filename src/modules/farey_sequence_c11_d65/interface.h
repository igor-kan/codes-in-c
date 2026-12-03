#ifndef FAREY_SEQUENCE_C11_D65_INTERFACE_H
#define FAREY_SEQUENCE_C11_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t farey_build(int n, farey_fraction_c11_d65_t* out, size_t capacity);
uint64_t farey_length(int n);

farey_sequence_c11_d65_err_t farey_sequence_c11_d65_validate_len(size_t n);
uint64_t farey_sequence_c11_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t farey_sequence_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
farey_sequence_c11_d65_err_t farey_sequence_c11_d65_verify_guard(bool cond);

#endif /* FAREY_SEQUENCE_C11_D65_INTERFACE_H */
