#ifndef SUM_PROPER_DIVISORS_D73_ERRORS_H
#define SUM_PROPER_DIVISORS_D73_ERRORS_H

typedef enum sum_proper_divisors_d73_err {
    SUM_PROPER_DIVISORS_D73_OK = 0,
    SUM_PROPER_DIVISORS_D73_ERR_NULL = -1,
    SUM_PROPER_DIVISORS_D73_ERR_BOUNDS = -2,
    SUM_PROPER_DIVISORS_D73_ERR_INVALID = -3,
    SUM_PROPER_DIVISORS_D73_ERR_OVERFLOW = -4,
    SUM_PROPER_DIVISORS_D73_ERR_INVARIANT = -5
} sum_proper_divisors_d73_err_t;



static inline const char* sum_proper_divisors_d73_err_str(sum_proper_divisors_d73_err_t err) {
    switch (err) {
        case SUM_PROPER_DIVISORS_D73_OK: return "ok";
        case SUM_PROPER_DIVISORS_D73_ERR_NULL: return "null pointer supplied";
        case SUM_PROPER_DIVISORS_D73_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SUM_PROPER_DIVISORS_D73_ERR_INVALID: return "domain precondition violated";
        case SUM_PROPER_DIVISORS_D73_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SUM_PROPER_DIVISORS_D73_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SUM_PROPER_DIVISORS_D73_ERRORS_H */
