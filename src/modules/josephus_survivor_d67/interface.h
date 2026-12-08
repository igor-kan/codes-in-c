#ifndef JOSEPHUS_SURVIVOR_D67_INTERFACE_H
#define JOSEPHUS_SURVIVOR_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

josephus_survivor_d67_result_t josephus_survivor_d67_run(int32_t n, int32_t k);
josephus_survivor_d67_result_t josephus_survivor_d67_simulate(int32_t n, int32_t k);

josephus_survivor_d67_err_t josephus_survivor_d67_validate_len(size_t n);
uint64_t josephus_survivor_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t josephus_survivor_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
josephus_survivor_d67_err_t josephus_survivor_d67_verify_guard(bool cond);

#endif /* JOSEPHUS_SURVIVOR_D67_INTERFACE_H */
