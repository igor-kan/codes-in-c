#ifndef FLETCHER32_CSUM_D1224_ERRORS_H
#define FLETCHER32_CSUM_D1224_ERRORS_H

typedef enum fletcher32_csum_d1224_err {
    FLETCHER32_CSUM_D1224_OK = 0,
    FLETCHER32_CSUM_D1224_ERR_NULL = -1,
    FLETCHER32_CSUM_D1224_ERR_BOUNDS = -2,
    FLETCHER32_CSUM_D1224_ERR_INVALID = -3,
    FLETCHER32_CSUM_D1224_ERR_OVERFLOW = -4,
    FLETCHER32_CSUM_D1224_ERR_INVARIANT = -5
} fletcher32_csum_d1224_err_t;



static inline const char* fletcher32_csum_d1224_err_str(fletcher32_csum_d1224_err_t err) {
    switch (err) {
        case FLETCHER32_CSUM_D1224_OK: return "ok";
        case FLETCHER32_CSUM_D1224_ERR_NULL: return "null pointer supplied";
        case FLETCHER32_CSUM_D1224_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case FLETCHER32_CSUM_D1224_ERR_INVALID: return "domain precondition violated";
        case FLETCHER32_CSUM_D1224_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case FLETCHER32_CSUM_D1224_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* FLETCHER32_CSUM_D1224_ERRORS_H */
