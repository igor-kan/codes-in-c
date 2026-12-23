#ifndef SUM_PROPER_DIVISORS_D73_INTERFACE_H
#define SUM_PROPER_DIVISORS_D73_INTERFACE_H

#include "types.h"
#include "errors.h"

sum_proper_divisors_d73_report_t sum_proper_divisors_d73_sum(uint64_t n);
uint64_t sum_proper_divisors_d73_reference(uint64_t n);

sum_proper_divisors_d73_err_t sum_proper_divisors_d73_validate_len(size_t n);
uint64_t sum_proper_divisors_d73_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t sum_proper_divisors_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
sum_proper_divisors_d73_err_t sum_proper_divisors_d73_verify_guard(bool cond);

#endif /* SUM_PROPER_DIVISORS_D73_INTERFACE_H */
