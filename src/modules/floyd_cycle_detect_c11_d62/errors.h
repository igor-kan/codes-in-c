#ifndef FLOYD_CYCLE_DETECT_C11_D62_ERRORS_H
#define FLOYD_CYCLE_DETECT_C11_D62_ERRORS_H

typedef enum floyd_cycle_detect_c11_d62_err {
    FLOYD_CYCLE_DETECT_C11_D62_OK = 0,
    FLOYD_CYCLE_DETECT_C11_D62_ERR_NULL = -1,
    FLOYD_CYCLE_DETECT_C11_D62_ERR_BOUNDS = -2,
    FLOYD_CYCLE_DETECT_C11_D62_ERR_INVALID = -3,
    FLOYD_CYCLE_DETECT_C11_D62_ERR_OVERFLOW = -4,
    FLOYD_CYCLE_DETECT_C11_D62_ERR_INVARIANT = -5
} floyd_cycle_detect_c11_d62_err_t;



static inline const char* floyd_cycle_detect_c11_d62_err_str(floyd_cycle_detect_c11_d62_err_t err) {
    switch (err) {
        case FLOYD_CYCLE_DETECT_C11_D62_OK: return "ok";
        case FLOYD_CYCLE_DETECT_C11_D62_ERR_NULL: return "null pointer supplied";
        case FLOYD_CYCLE_DETECT_C11_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case FLOYD_CYCLE_DETECT_C11_D62_ERR_INVALID: return "domain precondition violated";
        case FLOYD_CYCLE_DETECT_C11_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case FLOYD_CYCLE_DETECT_C11_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* FLOYD_CYCLE_DETECT_C11_D62_ERRORS_H */
