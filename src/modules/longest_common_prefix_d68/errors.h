#ifndef LONGEST_COMMON_PREFIX_D68_ERRORS_H
#define LONGEST_COMMON_PREFIX_D68_ERRORS_H

typedef enum longest_common_prefix_d68_err {
    LONGEST_COMMON_PREFIX_D68_OK = 0,
    LONGEST_COMMON_PREFIX_D68_ERR_NULL = -1,
    LONGEST_COMMON_PREFIX_D68_ERR_BOUNDS = -2,
    LONGEST_COMMON_PREFIX_D68_ERR_INVALID = -3,
    LONGEST_COMMON_PREFIX_D68_ERR_OVERFLOW = -4,
    LONGEST_COMMON_PREFIX_D68_ERR_INVARIANT = -5
} longest_common_prefix_d68_err_t;



static inline const char* longest_common_prefix_d68_err_str(longest_common_prefix_d68_err_t err) {
    switch (err) {
        case LONGEST_COMMON_PREFIX_D68_OK: return "ok";
        case LONGEST_COMMON_PREFIX_D68_ERR_NULL: return "null pointer supplied";
        case LONGEST_COMMON_PREFIX_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LONGEST_COMMON_PREFIX_D68_ERR_INVALID: return "domain precondition violated";
        case LONGEST_COMMON_PREFIX_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LONGEST_COMMON_PREFIX_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LONGEST_COMMON_PREFIX_D68_ERRORS_H */
