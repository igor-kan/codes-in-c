#include "interface.h"

matrix_transpose_square_d69_err_t matrix_transpose_square_d69_validate_len(size_t n) {
    if (n == 0) {
        return MATRIX_TRANSPOSE_SQUARE_D69_ERR_INVALID;
    }
    return MATRIX_TRANSPOSE_SQUARE_D69_OK;
}
