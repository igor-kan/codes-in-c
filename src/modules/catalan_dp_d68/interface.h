#ifndef CATALAN_DP_D68_INTERFACE_H
#define CATALAN_DP_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t catalan_dp_d68_run(int32_t n);
uint64_t catalan_dp_d68_binomial(int32_t n);

catalan_dp_d68_err_t catalan_dp_d68_validate_len(size_t n);
uint64_t catalan_dp_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t catalan_dp_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
catalan_dp_d68_err_t catalan_dp_d68_verify_guard(bool cond);

#endif /* CATALAN_DP_D68_INTERFACE_H */
