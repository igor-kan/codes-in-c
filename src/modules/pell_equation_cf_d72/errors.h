#ifndef PELL_EQUATION_CF_D72_ERRORS_H
#define PELL_EQUATION_CF_D72_ERRORS_H

typedef enum pell_equation_cf_d72_err {
    PELL_EQUATION_CF_D72_OK = 0,
    PELL_EQUATION_CF_D72_ERR_NULL = -1,
    PELL_EQUATION_CF_D72_ERR_BOUNDS = -2,
    PELL_EQUATION_CF_D72_ERR_INVALID = -3,
    PELL_EQUATION_CF_D72_ERR_OVERFLOW = -4,
    PELL_EQUATION_CF_D72_ERR_INVARIANT = -5
} pell_equation_cf_d72_err_t;



static inline const char* pell_equation_cf_d72_err_str(pell_equation_cf_d72_err_t err) {
    switch (err) {
        case PELL_EQUATION_CF_D72_OK: return "ok";
        case PELL_EQUATION_CF_D72_ERR_NULL: return "null pointer supplied";
        case PELL_EQUATION_CF_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PELL_EQUATION_CF_D72_ERR_INVALID: return "domain precondition violated";
        case PELL_EQUATION_CF_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PELL_EQUATION_CF_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PELL_EQUATION_CF_D72_ERRORS_H */
