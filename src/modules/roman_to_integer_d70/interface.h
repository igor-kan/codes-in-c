#ifndef ROMAN_TO_INTEGER_D70_INTERFACE_H
#define ROMAN_TO_INTEGER_D70_INTERFACE_H

#include "types.h"
#include "errors.h"

roman_to_integer_d70_result_t roman_to_integer_d70_decode(const char* text);
long long roman_to_integer_d70_reference(const char* text);
size_t roman_to_integer_d70_encode(long long value, char* out, size_t cap);

roman_to_integer_d70_err_t roman_to_integer_d70_validate_len(size_t n);
uint64_t roman_to_integer_d70_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t roman_to_integer_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
roman_to_integer_d70_err_t roman_to_integer_d70_verify_guard(bool cond);

#endif /* ROMAN_TO_INTEGER_D70_INTERFACE_H */
