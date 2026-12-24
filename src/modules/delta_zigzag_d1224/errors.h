#ifndef DELTA_ZIGZAG_D1224_ERRORS_H
#define DELTA_ZIGZAG_D1224_ERRORS_H

typedef enum delta_zigzag_d1224_err {
    DELTA_ZIGZAG_D1224_OK = 0,
    DELTA_ZIGZAG_D1224_ERR_NULL = -1,
    DELTA_ZIGZAG_D1224_ERR_BOUNDS = -2,
    DELTA_ZIGZAG_D1224_ERR_INVALID = -3,
    DELTA_ZIGZAG_D1224_ERR_OVERFLOW = -4,
    DELTA_ZIGZAG_D1224_ERR_INVARIANT = -5
} delta_zigzag_d1224_err_t;



static inline const char* delta_zigzag_d1224_err_str(delta_zigzag_d1224_err_t err) {
    switch (err) {
        case DELTA_ZIGZAG_D1224_OK: return "ok";
        case DELTA_ZIGZAG_D1224_ERR_NULL: return "null pointer supplied";
        case DELTA_ZIGZAG_D1224_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DELTA_ZIGZAG_D1224_ERR_INVALID: return "domain precondition violated";
        case DELTA_ZIGZAG_D1224_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DELTA_ZIGZAG_D1224_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DELTA_ZIGZAG_D1224_ERRORS_H */
