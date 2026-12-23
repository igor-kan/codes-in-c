#ifndef FLETCHER64_CSUM_D1223_ERRORS_H
#define FLETCHER64_CSUM_D1223_ERRORS_H

typedef enum fletcher64_csum_d1223_err {
    FLETCHER64_CSUM_D1223_OK = 0,
    FLETCHER64_CSUM_D1223_ERR_NULL = -1,
    FLETCHER64_CSUM_D1223_ERR_BOUNDS = -2,
    FLETCHER64_CSUM_D1223_ERR_INVALID = -3,
    FLETCHER64_CSUM_D1223_ERR_OVERFLOW = -4,
    FLETCHER64_CSUM_D1223_ERR_INVARIANT = -5
} fletcher64_csum_d1223_err_t;



static inline const char* fletcher64_csum_d1223_err_str(fletcher64_csum_d1223_err_t err) {
    switch (err) {
        case FLETCHER64_CSUM_D1223_OK: return "ok";
        case FLETCHER64_CSUM_D1223_ERR_NULL: return "null pointer supplied";
        case FLETCHER64_CSUM_D1223_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case FLETCHER64_CSUM_D1223_ERR_INVALID: return "domain precondition violated";
        case FLETCHER64_CSUM_D1223_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case FLETCHER64_CSUM_D1223_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* FLETCHER64_CSUM_D1223_ERRORS_H */
