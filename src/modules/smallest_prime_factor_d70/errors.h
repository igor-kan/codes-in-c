#ifndef SMALLEST_PRIME_FACTOR_D70_ERRORS_H
#define SMALLEST_PRIME_FACTOR_D70_ERRORS_H

typedef enum smallest_prime_factor_d70_err {
    SMALLEST_PRIME_FACTOR_D70_OK = 0,
    SMALLEST_PRIME_FACTOR_D70_ERR_NULL = -1,
    SMALLEST_PRIME_FACTOR_D70_ERR_BOUNDS = -2,
    SMALLEST_PRIME_FACTOR_D70_ERR_INVALID = -3,
    SMALLEST_PRIME_FACTOR_D70_ERR_OVERFLOW = -4,
    SMALLEST_PRIME_FACTOR_D70_ERR_INVARIANT = -5
} smallest_prime_factor_d70_err_t;



static inline const char* smallest_prime_factor_d70_err_str(smallest_prime_factor_d70_err_t err) {
    switch (err) {
        case SMALLEST_PRIME_FACTOR_D70_OK: return "ok";
        case SMALLEST_PRIME_FACTOR_D70_ERR_NULL: return "null pointer supplied";
        case SMALLEST_PRIME_FACTOR_D70_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SMALLEST_PRIME_FACTOR_D70_ERR_INVALID: return "domain precondition violated";
        case SMALLEST_PRIME_FACTOR_D70_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SMALLEST_PRIME_FACTOR_D70_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SMALLEST_PRIME_FACTOR_D70_ERRORS_H */
