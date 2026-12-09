#ifndef DUTCH_NATIONAL_FLAG_D68_ERRORS_H
#define DUTCH_NATIONAL_FLAG_D68_ERRORS_H

typedef enum dutch_national_flag_d68_err {
    DUTCH_NATIONAL_FLAG_D68_OK = 0,
    DUTCH_NATIONAL_FLAG_D68_ERR_NULL = -1,
    DUTCH_NATIONAL_FLAG_D68_ERR_BOUNDS = -2,
    DUTCH_NATIONAL_FLAG_D68_ERR_INVALID = -3,
    DUTCH_NATIONAL_FLAG_D68_ERR_OVERFLOW = -4,
    DUTCH_NATIONAL_FLAG_D68_ERR_INVARIANT = -5
} dutch_national_flag_d68_err_t;



static inline const char* dutch_national_flag_d68_err_str(dutch_national_flag_d68_err_t err) {
    switch (err) {
        case DUTCH_NATIONAL_FLAG_D68_OK: return "ok";
        case DUTCH_NATIONAL_FLAG_D68_ERR_NULL: return "null pointer supplied";
        case DUTCH_NATIONAL_FLAG_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DUTCH_NATIONAL_FLAG_D68_ERR_INVALID: return "domain precondition violated";
        case DUTCH_NATIONAL_FLAG_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DUTCH_NATIONAL_FLAG_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DUTCH_NATIONAL_FLAG_D68_ERRORS_H */
