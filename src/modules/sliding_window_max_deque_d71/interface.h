#ifndef SLIDING_WINDOW_MAX_DEQUE_D71_INTERFACE_H
#define SLIDING_WINDOW_MAX_DEQUE_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

sliding_window_max_deque_d71_report_t sliding_window_max_deque_d71_run(const int32_t* values, size_t n, size_t window);
int64_t sliding_window_max_deque_d71_bruteforce_max(const int32_t* values, size_t n, size_t window);

sliding_window_max_deque_d71_err_t sliding_window_max_deque_d71_validate_len(size_t n);
uint64_t sliding_window_max_deque_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t sliding_window_max_deque_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
sliding_window_max_deque_d71_err_t sliding_window_max_deque_d71_verify_guard(bool cond);

#endif /* SLIDING_WINDOW_MAX_DEQUE_D71_INTERFACE_H */
