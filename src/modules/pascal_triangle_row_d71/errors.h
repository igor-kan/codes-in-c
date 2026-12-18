#ifndef PASCAL_TRIANGLE_ROW_D71_ERRORS_H
#define PASCAL_TRIANGLE_ROW_D71_ERRORS_H

typedef enum pascal_triangle_row_d71_err {
    PASCAL_TRIANGLE_ROW_D71_OK = 0,
    PASCAL_TRIANGLE_ROW_D71_ERR_NULL = -1,
    PASCAL_TRIANGLE_ROW_D71_ERR_BOUNDS = -2,
    PASCAL_TRIANGLE_ROW_D71_ERR_INVALID = -3,
    PASCAL_TRIANGLE_ROW_D71_ERR_OVERFLOW = -4,
    PASCAL_TRIANGLE_ROW_D71_ERR_INVARIANT = -5
} pascal_triangle_row_d71_err_t;



static inline const char* pascal_triangle_row_d71_err_str(pascal_triangle_row_d71_err_t err) {
    switch (err) {
        case PASCAL_TRIANGLE_ROW_D71_OK: return "ok";
        case PASCAL_TRIANGLE_ROW_D71_ERR_NULL: return "null pointer supplied";
        case PASCAL_TRIANGLE_ROW_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PASCAL_TRIANGLE_ROW_D71_ERR_INVALID: return "domain precondition violated";
        case PASCAL_TRIANGLE_ROW_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PASCAL_TRIANGLE_ROW_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PASCAL_TRIANGLE_ROW_D71_ERRORS_H */
