#ifndef LUCAS_BINOMIAL_MOD_C11_D65_ERRORS_H
#define LUCAS_BINOMIAL_MOD_C11_D65_ERRORS_H

typedef enum lucas_binomial_mod_c11_d65_err {
    LUCAS_BINOMIAL_MOD_C11_D65_OK = 0,
    LUCAS_BINOMIAL_MOD_C11_D65_ERR_NULL = -1,
    LUCAS_BINOMIAL_MOD_C11_D65_ERR_BOUNDS = -2,
    LUCAS_BINOMIAL_MOD_C11_D65_ERR_INVALID = -3,
    LUCAS_BINOMIAL_MOD_C11_D65_ERR_OVERFLOW = -4,
    LUCAS_BINOMIAL_MOD_C11_D65_ERR_INVARIANT = -5
} lucas_binomial_mod_c11_d65_err_t;



static inline const char* lucas_binomial_mod_c11_d65_err_str(lucas_binomial_mod_c11_d65_err_t err) {
    switch (err) {
        case LUCAS_BINOMIAL_MOD_C11_D65_OK: return "ok";
        case LUCAS_BINOMIAL_MOD_C11_D65_ERR_NULL: return "null pointer supplied";
        case LUCAS_BINOMIAL_MOD_C11_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LUCAS_BINOMIAL_MOD_C11_D65_ERR_INVALID: return "domain precondition violated";
        case LUCAS_BINOMIAL_MOD_C11_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LUCAS_BINOMIAL_MOD_C11_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LUCAS_BINOMIAL_MOD_C11_D65_ERRORS_H */
