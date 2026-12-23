#ifndef QSORT3_DUTCH_D1223_INTERFACE_H
#define QSORT3_DUTCH_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

void qsort3_d1223(int64_t* a, int n);

qsort3_dutch_d1223_err_t qsort3_dutch_d1223_validate_len(size_t n);
uint64_t qsort3_dutch_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t qsort3_dutch_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
qsort3_dutch_d1223_err_t qsort3_dutch_d1223_verify_guard(bool cond);

#endif /* QSORT3_DUTCH_D1223_INTERFACE_H */
