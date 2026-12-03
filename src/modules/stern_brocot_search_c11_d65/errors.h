#ifndef STERN_BROCOT_SEARCH_C11_D65_ERRORS_H
#define STERN_BROCOT_SEARCH_C11_D65_ERRORS_H

typedef enum stern_brocot_search_c11_d65_err {
    STERN_BROCOT_SEARCH_C11_D65_OK = 0,
    STERN_BROCOT_SEARCH_C11_D65_ERR_NULL = -1,
    STERN_BROCOT_SEARCH_C11_D65_ERR_BOUNDS = -2,
    STERN_BROCOT_SEARCH_C11_D65_ERR_INVALID = -3,
    STERN_BROCOT_SEARCH_C11_D65_ERR_OVERFLOW = -4,
    STERN_BROCOT_SEARCH_C11_D65_ERR_INVARIANT = -5
} stern_brocot_search_c11_d65_err_t;



static inline const char* stern_brocot_search_c11_d65_err_str(stern_brocot_search_c11_d65_err_t err) {
    switch (err) {
        case STERN_BROCOT_SEARCH_C11_D65_OK: return "ok";
        case STERN_BROCOT_SEARCH_C11_D65_ERR_NULL: return "null pointer supplied";
        case STERN_BROCOT_SEARCH_C11_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case STERN_BROCOT_SEARCH_C11_D65_ERR_INVALID: return "domain precondition violated";
        case STERN_BROCOT_SEARCH_C11_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case STERN_BROCOT_SEARCH_C11_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* STERN_BROCOT_SEARCH_C11_D65_ERRORS_H */
