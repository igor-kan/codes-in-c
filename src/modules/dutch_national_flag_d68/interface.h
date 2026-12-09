#ifndef DUTCH_NATIONAL_FLAG_D68_INTERFACE_H
#define DUTCH_NATIONAL_FLAG_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

dutch_national_flag_d68_partition_t dutch_national_flag_d68_run(int32_t* values, size_t n, int32_t pivot);
size_t dutch_national_flag_d68_count_less(const int32_t* values, size_t n, int32_t pivot);

dutch_national_flag_d68_err_t dutch_national_flag_d68_validate_len(size_t n);
uint64_t dutch_national_flag_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t dutch_national_flag_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
dutch_national_flag_d68_err_t dutch_national_flag_d68_verify_guard(bool cond);

#endif /* DUTCH_NATIONAL_FLAG_D68_INTERFACE_H */
