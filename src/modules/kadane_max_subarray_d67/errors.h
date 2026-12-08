#ifndef KADANE_MAX_SUBARRAY_D67_ERRORS_H
#define KADANE_MAX_SUBARRAY_D67_ERRORS_H

typedef enum kadane_max_subarray_d67_err {
    KADANE_MAX_SUBARRAY_D67_OK = 0,
    KADANE_MAX_SUBARRAY_D67_ERR_NULL = -1,
    KADANE_MAX_SUBARRAY_D67_ERR_BOUNDS = -2,
    KADANE_MAX_SUBARRAY_D67_ERR_INVALID = -3,
    KADANE_MAX_SUBARRAY_D67_ERR_OVERFLOW = -4,
    KADANE_MAX_SUBARRAY_D67_ERR_INVARIANT = -5
} kadane_max_subarray_d67_err_t;



static inline const char* kadane_max_subarray_d67_err_str(kadane_max_subarray_d67_err_t err) {
    switch (err) {
        case KADANE_MAX_SUBARRAY_D67_OK: return "ok";
        case KADANE_MAX_SUBARRAY_D67_ERR_NULL: return "null pointer supplied";
        case KADANE_MAX_SUBARRAY_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case KADANE_MAX_SUBARRAY_D67_ERR_INVALID: return "domain precondition violated";
        case KADANE_MAX_SUBARRAY_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case KADANE_MAX_SUBARRAY_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* KADANE_MAX_SUBARRAY_D67_ERRORS_H */
