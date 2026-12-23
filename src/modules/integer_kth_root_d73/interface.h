#ifndef INTEGER_KTH_ROOT_D73_INTERFACE_H
#define INTEGER_KTH_ROOT_D73_INTERFACE_H

#include "types.h"
#include "errors.h"

integer_kth_root_d73_report_t integer_kth_root_d73_floor(uint64_t value, uint32_t degree);
uint64_t integer_kth_root_d73_reference(uint64_t value, uint32_t degree);

integer_kth_root_d73_err_t integer_kth_root_d73_validate_len(size_t n);
uint64_t integer_kth_root_d73_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t integer_kth_root_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
integer_kth_root_d73_err_t integer_kth_root_d73_verify_guard(bool cond);

#endif /* INTEGER_KTH_ROOT_D73_INTERFACE_H */
