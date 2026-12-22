#ifndef BAREISS_DETERMINANT_D72_ERRORS_H
#define BAREISS_DETERMINANT_D72_ERRORS_H

typedef enum bareiss_determinant_d72_err {
    BAREISS_DETERMINANT_D72_OK = 0,
    BAREISS_DETERMINANT_D72_ERR_NULL = -1,
    BAREISS_DETERMINANT_D72_ERR_BOUNDS = -2,
    BAREISS_DETERMINANT_D72_ERR_INVALID = -3,
    BAREISS_DETERMINANT_D72_ERR_OVERFLOW = -4,
    BAREISS_DETERMINANT_D72_ERR_INVARIANT = -5
} bareiss_determinant_d72_err_t;



static inline const char* bareiss_determinant_d72_err_str(bareiss_determinant_d72_err_t err) {
    switch (err) {
        case BAREISS_DETERMINANT_D72_OK: return "ok";
        case BAREISS_DETERMINANT_D72_ERR_NULL: return "null pointer supplied";
        case BAREISS_DETERMINANT_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BAREISS_DETERMINANT_D72_ERR_INVALID: return "domain precondition violated";
        case BAREISS_DETERMINANT_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BAREISS_DETERMINANT_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BAREISS_DETERMINANT_D72_ERRORS_H */
