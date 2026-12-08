#ifndef PALINDROMIC_SUBSTRING_COUNT_D67_INTERFACE_H
#define PALINDROMIC_SUBSTRING_COUNT_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

palindromic_substring_count_d67_stats_t palindromic_substring_count_d67_run(const char* text, size_t n);
int64_t palindromic_substring_count_d67_bruteforce(const char* text, size_t n);

palindromic_substring_count_d67_err_t palindromic_substring_count_d67_validate_len(size_t n);
uint64_t palindromic_substring_count_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t palindromic_substring_count_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
palindromic_substring_count_d67_err_t palindromic_substring_count_d67_verify_guard(bool cond);

#endif /* PALINDROMIC_SUBSTRING_COUNT_D67_INTERFACE_H */
