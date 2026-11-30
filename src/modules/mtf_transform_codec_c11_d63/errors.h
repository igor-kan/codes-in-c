#ifndef MTF_TRANSFORM_CODEC_C11_D63_ERRORS_H
#define MTF_TRANSFORM_CODEC_C11_D63_ERRORS_H

typedef enum mtf_transform_codec_c11_d63_err {
    MTF_TRANSFORM_CODEC_C11_D63_OK = 0,
    MTF_TRANSFORM_CODEC_C11_D63_ERR_NULL = -1,
    MTF_TRANSFORM_CODEC_C11_D63_ERR_BOUNDS = -2,
    MTF_TRANSFORM_CODEC_C11_D63_ERR_INVALID = -3,
    MTF_TRANSFORM_CODEC_C11_D63_ERR_OVERFLOW = -4,
    MTF_TRANSFORM_CODEC_C11_D63_ERR_INVARIANT = -5
} mtf_transform_codec_c11_d63_err_t;



static inline const char* mtf_transform_codec_c11_d63_err_str(mtf_transform_codec_c11_d63_err_t err) {
    switch (err) {
        case MTF_TRANSFORM_CODEC_C11_D63_OK: return "ok";
        case MTF_TRANSFORM_CODEC_C11_D63_ERR_NULL: return "null pointer supplied";
        case MTF_TRANSFORM_CODEC_C11_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MTF_TRANSFORM_CODEC_C11_D63_ERR_INVALID: return "domain precondition violated";
        case MTF_TRANSFORM_CODEC_C11_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MTF_TRANSFORM_CODEC_C11_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MTF_TRANSFORM_CODEC_C11_D63_ERRORS_H */
