#ifndef INTERVAL_MERGE_C11_D64_ERRORS_H
#define INTERVAL_MERGE_C11_D64_ERRORS_H

typedef enum interval_merge_c11_d64_err {
    INTERVAL_MERGE_C11_D64_OK = 0,
    INTERVAL_MERGE_C11_D64_ERR_NULL = -1,
    INTERVAL_MERGE_C11_D64_ERR_BOUNDS = -2,
    INTERVAL_MERGE_C11_D64_ERR_INVALID = -3,
    INTERVAL_MERGE_C11_D64_ERR_OVERFLOW = -4,
    INTERVAL_MERGE_C11_D64_ERR_INVARIANT = -5
} interval_merge_c11_d64_err_t;



static inline const char* interval_merge_c11_d64_err_str(interval_merge_c11_d64_err_t err) {
    switch (err) {
        case INTERVAL_MERGE_C11_D64_OK: return "ok";
        case INTERVAL_MERGE_C11_D64_ERR_NULL: return "null pointer supplied";
        case INTERVAL_MERGE_C11_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case INTERVAL_MERGE_C11_D64_ERR_INVALID: return "domain precondition violated";
        case INTERVAL_MERGE_C11_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case INTERVAL_MERGE_C11_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* INTERVAL_MERGE_C11_D64_ERRORS_H */
