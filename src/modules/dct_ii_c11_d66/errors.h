#ifndef DCT_II_C11_D66_ERRORS_H
#define DCT_II_C11_D66_ERRORS_H

typedef enum dct_ii_c11_d66_err {
    DCT_II_C11_D66_OK = 0,
    DCT_II_C11_D66_ERR_NULL = -1,
    DCT_II_C11_D66_ERR_BOUNDS = -2,
    DCT_II_C11_D66_ERR_INVALID = -3,
    DCT_II_C11_D66_ERR_OVERFLOW = -4,
    DCT_II_C11_D66_ERR_INVARIANT = -5
} dct_ii_c11_d66_err_t;



static inline const char* dct_ii_c11_d66_err_str(dct_ii_c11_d66_err_t err) {
    switch (err) {
        case DCT_II_C11_D66_OK: return "ok";
        case DCT_II_C11_D66_ERR_NULL: return "null pointer supplied";
        case DCT_II_C11_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DCT_II_C11_D66_ERR_INVALID: return "domain precondition violated";
        case DCT_II_C11_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DCT_II_C11_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DCT_II_C11_D66_ERRORS_H */
