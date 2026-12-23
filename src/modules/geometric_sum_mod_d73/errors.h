#ifndef GEOMETRIC_SUM_MOD_D73_ERRORS_H
#define GEOMETRIC_SUM_MOD_D73_ERRORS_H

typedef enum geometric_sum_mod_d73_err {
    GEOMETRIC_SUM_MOD_D73_OK = 0,
    GEOMETRIC_SUM_MOD_D73_ERR_NULL = -1,
    GEOMETRIC_SUM_MOD_D73_ERR_BOUNDS = -2,
    GEOMETRIC_SUM_MOD_D73_ERR_INVALID = -3,
    GEOMETRIC_SUM_MOD_D73_ERR_OVERFLOW = -4,
    GEOMETRIC_SUM_MOD_D73_ERR_INVARIANT = -5
} geometric_sum_mod_d73_err_t;



static inline const char* geometric_sum_mod_d73_err_str(geometric_sum_mod_d73_err_t err) {
    switch (err) {
        case GEOMETRIC_SUM_MOD_D73_OK: return "ok";
        case GEOMETRIC_SUM_MOD_D73_ERR_NULL: return "null pointer supplied";
        case GEOMETRIC_SUM_MOD_D73_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case GEOMETRIC_SUM_MOD_D73_ERR_INVALID: return "domain precondition violated";
        case GEOMETRIC_SUM_MOD_D73_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case GEOMETRIC_SUM_MOD_D73_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* GEOMETRIC_SUM_MOD_D73_ERRORS_H */
