#ifndef GEOMETRIC_SUM_MOD_D73_INTERFACE_H
#define GEOMETRIC_SUM_MOD_D73_INTERFACE_H

#include "types.h"
#include "errors.h"

geometric_sum_mod_d73_report_t geometric_sum_mod_d73_sum(uint64_t a, uint64_t n, uint64_t mod);
uint64_t geometric_sum_mod_d73_reference(uint64_t a, uint64_t n, uint64_t mod);

geometric_sum_mod_d73_err_t geometric_sum_mod_d73_validate_len(size_t n);
uint64_t geometric_sum_mod_d73_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t geometric_sum_mod_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
geometric_sum_mod_d73_err_t geometric_sum_mod_d73_verify_guard(bool cond);

#endif /* GEOMETRIC_SUM_MOD_D73_INTERFACE_H */
