#ifndef MOVE_ZEROES_STABLE_D71_INTERFACE_H
#define MOVE_ZEROES_STABLE_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

move_zeroes_stable_d71_report_t move_zeroes_stable_d71_compact(int32_t* values, size_t n);
size_t move_zeroes_stable_d71_reference(const int32_t* values, size_t n, int32_t* out, size_t cap);

move_zeroes_stable_d71_err_t move_zeroes_stable_d71_validate_len(size_t n);
uint64_t move_zeroes_stable_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t move_zeroes_stable_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
move_zeroes_stable_d71_err_t move_zeroes_stable_d71_verify_guard(bool cond);

#endif /* MOVE_ZEROES_STABLE_D71_INTERFACE_H */
