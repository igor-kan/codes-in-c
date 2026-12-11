#ifndef MATRIX_TRANSPOSE_SQUARE_D69_INTERFACE_H
#define MATRIX_TRANSPOSE_SQUARE_D69_INTERFACE_H

#include "types.h"
#include "errors.h"

matrix_transpose_square_d69_report_t matrix_transpose_square_d69_inplace(int32_t* m, size_t n);
int matrix_transpose_square_d69_symmetric(const int32_t* m, size_t n);

matrix_transpose_square_d69_err_t matrix_transpose_square_d69_validate_len(size_t n);
uint64_t matrix_transpose_square_d69_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t matrix_transpose_square_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
matrix_transpose_square_d69_err_t matrix_transpose_square_d69_verify_guard(bool cond);

#endif /* MATRIX_TRANSPOSE_SQUARE_D69_INTERFACE_H */
