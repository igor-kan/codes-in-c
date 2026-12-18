#ifndef PASCAL_TRIANGLE_ROW_D71_INTERFACE_H
#define PASCAL_TRIANGLE_ROW_D71_INTERFACE_H

#include "types.h"
#include "errors.h"

pascal_triangle_row_d71_report_t pascal_triangle_row_d71_build(size_t row_index);
uint64_t pascal_triangle_row_d71_reference(size_t n, size_t k);

pascal_triangle_row_d71_err_t pascal_triangle_row_d71_validate_len(size_t n);
uint64_t pascal_triangle_row_d71_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t pascal_triangle_row_d71_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
pascal_triangle_row_d71_err_t pascal_triangle_row_d71_verify_guard(bool cond);

#endif /* PASCAL_TRIANGLE_ROW_D71_INTERFACE_H */
