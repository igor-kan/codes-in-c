#ifndef GRAY_CODE_REFLECTED_D67_ERRORS_H
#define GRAY_CODE_REFLECTED_D67_ERRORS_H

typedef enum gray_code_reflected_d67_err {
    GRAY_CODE_REFLECTED_D67_OK = 0,
    GRAY_CODE_REFLECTED_D67_ERR_NULL = -1,
    GRAY_CODE_REFLECTED_D67_ERR_BOUNDS = -2,
    GRAY_CODE_REFLECTED_D67_ERR_INVALID = -3,
    GRAY_CODE_REFLECTED_D67_ERR_OVERFLOW = -4,
    GRAY_CODE_REFLECTED_D67_ERR_INVARIANT = -5
} gray_code_reflected_d67_err_t;



static inline const char* gray_code_reflected_d67_err_str(gray_code_reflected_d67_err_t err) {
    switch (err) {
        case GRAY_CODE_REFLECTED_D67_OK: return "ok";
        case GRAY_CODE_REFLECTED_D67_ERR_NULL: return "null pointer supplied";
        case GRAY_CODE_REFLECTED_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case GRAY_CODE_REFLECTED_D67_ERR_INVALID: return "domain precondition violated";
        case GRAY_CODE_REFLECTED_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case GRAY_CODE_REFLECTED_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* GRAY_CODE_REFLECTED_D67_ERRORS_H */
