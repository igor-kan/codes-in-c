#ifndef IS_ANAGRAM_COUNTS_D69_INTERFACE_H
#define IS_ANAGRAM_COUNTS_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

is_anagram_counts_d69_report_t is_anagram_counts_d69_check(const char* a, const char* b);
int is_anagram_counts_d69_sort_reference(const char* a, const char* b);

is_anagram_counts_d69_err_t is_anagram_counts_d69_validate_len(size_t n);
uint64_t is_anagram_counts_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t is_anagram_counts_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
is_anagram_counts_d69_err_t is_anagram_counts_d69_verify_guard(bool cond);

#endif /* IS_ANAGRAM_COUNTS_D69_INTERFACE_H */
