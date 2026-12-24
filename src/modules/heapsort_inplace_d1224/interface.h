#ifndef HEAPSORT_INPLACE_D1224_INTERFACE_H
#define HEAPSORT_INPLACE_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

void heapsort_i64_d1224(int64_t* a, int n);

heapsort_inplace_d1224_err_t heapsort_inplace_d1224_validate_len(size_t n);
uint64_t heapsort_inplace_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t heapsort_inplace_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
heapsort_inplace_d1224_err_t heapsort_inplace_d1224_verify_guard(bool cond);

#endif /* HEAPSORT_INPLACE_D1224_INTERFACE_H */
