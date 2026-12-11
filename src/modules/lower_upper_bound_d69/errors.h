#ifndef LOWER_UPPER_BOUND_D69_ERRORS_H
#define LOWER_UPPER_BOUND_D69_ERRORS_H

typedef enum lower_upper_bound_d69_err {
    LOWER_UPPER_BOUND_D69_OK = 0,
    LOWER_UPPER_BOUND_D69_ERR_NULL = -1,
    LOWER_UPPER_BOUND_D69_ERR_BOUNDS = -2,
    LOWER_UPPER_BOUND_D69_ERR_INVALID = -3,
    LOWER_UPPER_BOUND_D69_ERR_OVERFLOW = -4,
    LOWER_UPPER_BOUND_D69_ERR_INVARIANT = -5
} lower_upper_bound_d69_err_t;



static inline const char* lower_upper_bound_d69_err_str(lower_upper_bound_d69_err_t err) {
    switch (err) {
        case LOWER_UPPER_BOUND_D69_OK: return "ok";
        case LOWER_UPPER_BOUND_D69_ERR_NULL: return "null pointer supplied";
        case LOWER_UPPER_BOUND_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LOWER_UPPER_BOUND_D69_ERR_INVALID: return "domain precondition violated";
        case LOWER_UPPER_BOUND_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LOWER_UPPER_BOUND_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LOWER_UPPER_BOUND_D69_ERRORS_H */
