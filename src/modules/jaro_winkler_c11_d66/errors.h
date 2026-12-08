#ifndef JARO_WINKLER_C11_D66_ERRORS_H
#define JARO_WINKLER_C11_D66_ERRORS_H

typedef enum jaro_winkler_c11_d66_err {
    JARO_WINKLER_C11_D66_OK = 0,
    JARO_WINKLER_C11_D66_ERR_NULL = -1,
    JARO_WINKLER_C11_D66_ERR_BOUNDS = -2,
    JARO_WINKLER_C11_D66_ERR_INVALID = -3,
    JARO_WINKLER_C11_D66_ERR_OVERFLOW = -4,
    JARO_WINKLER_C11_D66_ERR_INVARIANT = -5
} jaro_winkler_c11_d66_err_t;



static inline const char* jaro_winkler_c11_d66_err_str(jaro_winkler_c11_d66_err_t err) {
    switch (err) {
        case JARO_WINKLER_C11_D66_OK: return "ok";
        case JARO_WINKLER_C11_D66_ERR_NULL: return "null pointer supplied";
        case JARO_WINKLER_C11_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case JARO_WINKLER_C11_D66_ERR_INVALID: return "domain precondition violated";
        case JARO_WINKLER_C11_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case JARO_WINKLER_C11_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* JARO_WINKLER_C11_D66_ERRORS_H */
