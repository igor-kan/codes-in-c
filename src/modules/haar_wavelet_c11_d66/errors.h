#ifndef HAAR_WAVELET_C11_D66_ERRORS_H
#define HAAR_WAVELET_C11_D66_ERRORS_H

typedef enum haar_wavelet_c11_d66_err {
    HAAR_WAVELET_C11_D66_OK = 0,
    HAAR_WAVELET_C11_D66_ERR_NULL = -1,
    HAAR_WAVELET_C11_D66_ERR_BOUNDS = -2,
    HAAR_WAVELET_C11_D66_ERR_INVALID = -3,
    HAAR_WAVELET_C11_D66_ERR_OVERFLOW = -4,
    HAAR_WAVELET_C11_D66_ERR_INVARIANT = -5
} haar_wavelet_c11_d66_err_t;



static inline const char* haar_wavelet_c11_d66_err_str(haar_wavelet_c11_d66_err_t err) {
    switch (err) {
        case HAAR_WAVELET_C11_D66_OK: return "ok";
        case HAAR_WAVELET_C11_D66_ERR_NULL: return "null pointer supplied";
        case HAAR_WAVELET_C11_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HAAR_WAVELET_C11_D66_ERR_INVALID: return "domain precondition violated";
        case HAAR_WAVELET_C11_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HAAR_WAVELET_C11_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HAAR_WAVELET_C11_D66_ERRORS_H */
