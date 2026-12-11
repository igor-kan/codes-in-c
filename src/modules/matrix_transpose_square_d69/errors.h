#ifndef MATRIX_TRANSPOSE_SQUARE_D69_ERRORS_H
#define MATRIX_TRANSPOSE_SQUARE_D69_ERRORS_H

typedef enum matrix_transpose_square_d69_err {
    MATRIX_TRANSPOSE_SQUARE_D69_OK = 0,
    MATRIX_TRANSPOSE_SQUARE_D69_ERR_NULL = -1,
    MATRIX_TRANSPOSE_SQUARE_D69_ERR_BOUNDS = -2,
    MATRIX_TRANSPOSE_SQUARE_D69_ERR_INVALID = -3,
    MATRIX_TRANSPOSE_SQUARE_D69_ERR_OVERFLOW = -4,
    MATRIX_TRANSPOSE_SQUARE_D69_ERR_INVARIANT = -5
} matrix_transpose_square_d69_err_t;



static inline const char* matrix_transpose_square_d69_err_str(matrix_transpose_square_d69_err_t err) {
    switch (err) {
        case MATRIX_TRANSPOSE_SQUARE_D69_OK: return "ok";
        case MATRIX_TRANSPOSE_SQUARE_D69_ERR_NULL: return "null pointer supplied";
        case MATRIX_TRANSPOSE_SQUARE_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MATRIX_TRANSPOSE_SQUARE_D69_ERR_INVALID: return "domain precondition violated";
        case MATRIX_TRANSPOSE_SQUARE_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MATRIX_TRANSPOSE_SQUARE_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MATRIX_TRANSPOSE_SQUARE_D69_ERRORS_H */
