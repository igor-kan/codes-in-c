#ifndef BAREISS_DETERMINANT_D72_INTERFACE_H
#define BAREISS_DETERMINANT_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

bareiss_determinant_d72_report_t bareiss_determinant_d72_run(const int64_t* matrix, size_t n);

bareiss_determinant_d72_err_t bareiss_determinant_d72_validate_len(size_t n);
uint64_t bareiss_determinant_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bareiss_determinant_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bareiss_determinant_d72_err_t bareiss_determinant_d72_verify_guard(bool cond);

#endif /* BAREISS_DETERMINANT_D72_INTERFACE_H */
