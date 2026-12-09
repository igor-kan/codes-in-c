#ifndef MAX_NONOVERLAPPING_INTERVALS_D68_INTERFACE_H
#define MAX_NONOVERLAPPING_INTERVALS_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t max_nonoverlapping_intervals_d68_run(const int64_t* start, const int64_t* finish, size_t n);
size_t max_nonoverlapping_intervals_d68_dp(const int64_t* start, const int64_t* finish, size_t n);

max_nonoverlapping_intervals_d68_err_t max_nonoverlapping_intervals_d68_validate_len(size_t n);
uint64_t max_nonoverlapping_intervals_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t max_nonoverlapping_intervals_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
max_nonoverlapping_intervals_d68_err_t max_nonoverlapping_intervals_d68_verify_guard(bool cond);

#endif /* MAX_NONOVERLAPPING_INTERVALS_D68_INTERFACE_H */
