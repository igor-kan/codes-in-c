#ifndef HEAPSORT_INPLACE_D1224_ERRORS_H
#define HEAPSORT_INPLACE_D1224_ERRORS_H

typedef enum heapsort_inplace_d1224_err {
    HEAPSORT_INPLACE_D1224_OK = 0,
    HEAPSORT_INPLACE_D1224_ERR_NULL = -1,
    HEAPSORT_INPLACE_D1224_ERR_BOUNDS = -2,
    HEAPSORT_INPLACE_D1224_ERR_INVALID = -3,
    HEAPSORT_INPLACE_D1224_ERR_OVERFLOW = -4,
    HEAPSORT_INPLACE_D1224_ERR_INVARIANT = -5
} heapsort_inplace_d1224_err_t;



static inline const char* heapsort_inplace_d1224_err_str(heapsort_inplace_d1224_err_t err) {
    switch (err) {
        case HEAPSORT_INPLACE_D1224_OK: return "ok";
        case HEAPSORT_INPLACE_D1224_ERR_NULL: return "null pointer supplied";
        case HEAPSORT_INPLACE_D1224_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HEAPSORT_INPLACE_D1224_ERR_INVALID: return "domain precondition violated";
        case HEAPSORT_INPLACE_D1224_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HEAPSORT_INPLACE_D1224_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HEAPSORT_INPLACE_D1224_ERRORS_H */
