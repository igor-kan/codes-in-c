#ifndef COLLATZ_STOPPING_TIME_D68_ERRORS_H
#define COLLATZ_STOPPING_TIME_D68_ERRORS_H

typedef enum collatz_stopping_time_d68_err {
    COLLATZ_STOPPING_TIME_D68_OK = 0,
    COLLATZ_STOPPING_TIME_D68_ERR_NULL = -1,
    COLLATZ_STOPPING_TIME_D68_ERR_BOUNDS = -2,
    COLLATZ_STOPPING_TIME_D68_ERR_INVALID = -3,
    COLLATZ_STOPPING_TIME_D68_ERR_OVERFLOW = -4,
    COLLATZ_STOPPING_TIME_D68_ERR_INVARIANT = -5
} collatz_stopping_time_d68_err_t;



static inline const char* collatz_stopping_time_d68_err_str(collatz_stopping_time_d68_err_t err) {
    switch (err) {
        case COLLATZ_STOPPING_TIME_D68_OK: return "ok";
        case COLLATZ_STOPPING_TIME_D68_ERR_NULL: return "null pointer supplied";
        case COLLATZ_STOPPING_TIME_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case COLLATZ_STOPPING_TIME_D68_ERR_INVALID: return "domain precondition violated";
        case COLLATZ_STOPPING_TIME_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case COLLATZ_STOPPING_TIME_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* COLLATZ_STOPPING_TIME_D68_ERRORS_H */
