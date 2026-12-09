#ifndef JACOBI_SYMBOL_D68_ERRORS_H
#define JACOBI_SYMBOL_D68_ERRORS_H

typedef enum jacobi_symbol_d68_err {
    JACOBI_SYMBOL_D68_OK = 0,
    JACOBI_SYMBOL_D68_ERR_NULL = -1,
    JACOBI_SYMBOL_D68_ERR_BOUNDS = -2,
    JACOBI_SYMBOL_D68_ERR_INVALID = -3,
    JACOBI_SYMBOL_D68_ERR_OVERFLOW = -4,
    JACOBI_SYMBOL_D68_ERR_INVARIANT = -5
} jacobi_symbol_d68_err_t;



static inline const char* jacobi_symbol_d68_err_str(jacobi_symbol_d68_err_t err) {
    switch (err) {
        case JACOBI_SYMBOL_D68_OK: return "ok";
        case JACOBI_SYMBOL_D68_ERR_NULL: return "null pointer supplied";
        case JACOBI_SYMBOL_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case JACOBI_SYMBOL_D68_ERR_INVALID: return "domain precondition violated";
        case JACOBI_SYMBOL_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case JACOBI_SYMBOL_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* JACOBI_SYMBOL_D68_ERRORS_H */
