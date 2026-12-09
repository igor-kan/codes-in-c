#ifndef COLLATZ_STOPPING_TIME_D68_INTERFACE_H
#define COLLATZ_STOPPING_TIME_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

collatz_stopping_time_d68_result_t collatz_stopping_time_d68_run(uint64_t n);
uint64_t collatz_stopping_time_d68_bruteforce(uint64_t n);

collatz_stopping_time_d68_err_t collatz_stopping_time_d68_validate_len(size_t n);
uint64_t collatz_stopping_time_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t collatz_stopping_time_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
collatz_stopping_time_d68_err_t collatz_stopping_time_d68_verify_guard(bool cond);

#endif /* COLLATZ_STOPPING_TIME_D68_INTERFACE_H */
