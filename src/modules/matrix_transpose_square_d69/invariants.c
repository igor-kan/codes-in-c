#include "interface.h"

matrix_transpose_square_d69_err_t matrix_transpose_square_d69_verify_guard(bool cond) {
    if (!cond) {
        return MATRIX_TRANSPOSE_SQUARE_D69_ERR_INVARIANT;
    }
    return MATRIX_TRANSPOSE_SQUARE_D69_OK;
}
