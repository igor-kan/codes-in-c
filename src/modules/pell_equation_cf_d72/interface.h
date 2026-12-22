#ifndef PELL_EQUATION_CF_D72_INTERFACE_H
#define PELL_EQUATION_CF_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

uint64_t pell_equation_cf_d72_isqrt(uint64_t n);
pell_equation_cf_d72_report_t pell_equation_cf_d72_solve(int64_t d);

pell_equation_cf_d72_err_t pell_equation_cf_d72_validate_len(size_t n);
uint64_t pell_equation_cf_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t pell_equation_cf_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
pell_equation_cf_d72_err_t pell_equation_cf_d72_verify_guard(bool cond);

#endif /* PELL_EQUATION_CF_D72_INTERFACE_H */
