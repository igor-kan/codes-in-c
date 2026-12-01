#ifndef RUN_LENGTH_CODEC_C11_D64_ERRORS_H
#define RUN_LENGTH_CODEC_C11_D64_ERRORS_H

typedef enum run_length_codec_c11_d64_err {
    RUN_LENGTH_CODEC_C11_D64_OK = 0,
    RUN_LENGTH_CODEC_C11_D64_ERR_NULL = -1,
    RUN_LENGTH_CODEC_C11_D64_ERR_BOUNDS = -2,
    RUN_LENGTH_CODEC_C11_D64_ERR_INVALID = -3,
    RUN_LENGTH_CODEC_C11_D64_ERR_OVERFLOW = -4,
    RUN_LENGTH_CODEC_C11_D64_ERR_INVARIANT = -5
} run_length_codec_c11_d64_err_t;



static inline const char* run_length_codec_c11_d64_err_str(run_length_codec_c11_d64_err_t err) {
    switch (err) {
        case RUN_LENGTH_CODEC_C11_D64_OK: return "ok";
        case RUN_LENGTH_CODEC_C11_D64_ERR_NULL: return "null pointer supplied";
        case RUN_LENGTH_CODEC_C11_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case RUN_LENGTH_CODEC_C11_D64_ERR_INVALID: return "domain precondition violated";
        case RUN_LENGTH_CODEC_C11_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case RUN_LENGTH_CODEC_C11_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* RUN_LENGTH_CODEC_C11_D64_ERRORS_H */
