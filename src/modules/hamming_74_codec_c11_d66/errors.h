#ifndef HAMMING_74_CODEC_C11_D66_ERRORS_H
#define HAMMING_74_CODEC_C11_D66_ERRORS_H

typedef enum hamming_74_codec_c11_d66_err {
    HAMMING_74_CODEC_C11_D66_OK = 0,
    HAMMING_74_CODEC_C11_D66_ERR_NULL = -1,
    HAMMING_74_CODEC_C11_D66_ERR_BOUNDS = -2,
    HAMMING_74_CODEC_C11_D66_ERR_INVALID = -3,
    HAMMING_74_CODEC_C11_D66_ERR_OVERFLOW = -4,
    HAMMING_74_CODEC_C11_D66_ERR_INVARIANT = -5
} hamming_74_codec_c11_d66_err_t;



static inline const char* hamming_74_codec_c11_d66_err_str(hamming_74_codec_c11_d66_err_t err) {
    switch (err) {
        case HAMMING_74_CODEC_C11_D66_OK: return "ok";
        case HAMMING_74_CODEC_C11_D66_ERR_NULL: return "null pointer supplied";
        case HAMMING_74_CODEC_C11_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HAMMING_74_CODEC_C11_D66_ERR_INVALID: return "domain precondition violated";
        case HAMMING_74_CODEC_C11_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HAMMING_74_CODEC_C11_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HAMMING_74_CODEC_C11_D66_ERRORS_H */
