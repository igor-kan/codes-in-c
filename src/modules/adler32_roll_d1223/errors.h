#ifndef ADLER32_ROLL_D1223_ERRORS_H
#define ADLER32_ROLL_D1223_ERRORS_H

typedef enum adler32_roll_d1223_err {
    ADLER32_ROLL_D1223_OK = 0,
    ADLER32_ROLL_D1223_ERR_NULL = -1,
    ADLER32_ROLL_D1223_ERR_BOUNDS = -2,
    ADLER32_ROLL_D1223_ERR_INVALID = -3,
    ADLER32_ROLL_D1223_ERR_OVERFLOW = -4,
    ADLER32_ROLL_D1223_ERR_INVARIANT = -5
} adler32_roll_d1223_err_t;



static inline const char* adler32_roll_d1223_err_str(adler32_roll_d1223_err_t err) {
    switch (err) {
        case ADLER32_ROLL_D1223_OK: return "ok";
        case ADLER32_ROLL_D1223_ERR_NULL: return "null pointer supplied";
        case ADLER32_ROLL_D1223_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case ADLER32_ROLL_D1223_ERR_INVALID: return "domain precondition violated";
        case ADLER32_ROLL_D1223_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case ADLER32_ROLL_D1223_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* ADLER32_ROLL_D1223_ERRORS_H */
