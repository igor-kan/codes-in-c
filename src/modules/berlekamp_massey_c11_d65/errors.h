#ifndef BERLEKAMP_MASSEY_C11_D65_ERRORS_H
#define BERLEKAMP_MASSEY_C11_D65_ERRORS_H

typedef enum berlekamp_massey_c11_d65_err {
    BERLEKAMP_MASSEY_C11_D65_OK = 0,
    BERLEKAMP_MASSEY_C11_D65_ERR_NULL = -1,
    BERLEKAMP_MASSEY_C11_D65_ERR_BOUNDS = -2,
    BERLEKAMP_MASSEY_C11_D65_ERR_INVALID = -3,
    BERLEKAMP_MASSEY_C11_D65_ERR_OVERFLOW = -4,
    BERLEKAMP_MASSEY_C11_D65_ERR_INVARIANT = -5
} berlekamp_massey_c11_d65_err_t;



static inline const char* berlekamp_massey_c11_d65_err_str(berlekamp_massey_c11_d65_err_t err) {
    switch (err) {
        case BERLEKAMP_MASSEY_C11_D65_OK: return "ok";
        case BERLEKAMP_MASSEY_C11_D65_ERR_NULL: return "null pointer supplied";
        case BERLEKAMP_MASSEY_C11_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BERLEKAMP_MASSEY_C11_D65_ERR_INVALID: return "domain precondition violated";
        case BERLEKAMP_MASSEY_C11_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BERLEKAMP_MASSEY_C11_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BERLEKAMP_MASSEY_C11_D65_ERRORS_H */
