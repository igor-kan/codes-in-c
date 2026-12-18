#ifndef KAPREKAR_STEPS_D71_INTERFACE_H
#define KAPREKAR_STEPS_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

uint32_t kaprekar_steps_d71_digit_sort(uint32_t value, int descending);
kaprekar_steps_d71_report_t kaprekar_steps_d71_run(uint32_t value);

kaprekar_steps_d71_err_t kaprekar_steps_d71_validate_len(size_t n);
uint64_t kaprekar_steps_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t kaprekar_steps_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
kaprekar_steps_d71_err_t kaprekar_steps_d71_verify_guard(bool cond);

#endif /* KAPREKAR_STEPS_D71_INTERFACE_H */
