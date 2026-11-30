#ifndef MANACHER_PALINDROME_C11_D63_INTERFACE_H
#define MANACHER_PALINDROME_C11_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

manacher_result_t manacher_compute(const char* text, size_t n);
int32_t manacher_longest(const manacher_result_t* result);
bool manacher_is_palindrome(const char* text, size_t n, int32_t start, int32_t length);
manacher_summary_t manacher_summarize(const manacher_result_t* result);

manacher_palindrome_c11_d63_err_t manacher_palindrome_c11_d63_validate_len(size_t n);
uint64_t manacher_palindrome_c11_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t manacher_palindrome_c11_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
manacher_palindrome_c11_d63_err_t manacher_palindrome_c11_d63_verify_guard(bool cond);

#endif /* MANACHER_PALINDROME_C11_D63_INTERFACE_H */
