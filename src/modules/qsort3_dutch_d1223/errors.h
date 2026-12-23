#ifndef QSORT3_DUTCH_D1223_ERRORS_H
#define QSORT3_DUTCH_D1223_ERRORS_H

typedef enum qsort3_dutch_d1223_err {
    QSORT3_DUTCH_D1223_OK = 0,
    QSORT3_DUTCH_D1223_ERR_NULL = -1,
    QSORT3_DUTCH_D1223_ERR_BOUNDS = -2,
    QSORT3_DUTCH_D1223_ERR_INVALID = -3,
    QSORT3_DUTCH_D1223_ERR_OVERFLOW = -4,
    QSORT3_DUTCH_D1223_ERR_INVARIANT = -5
} qsort3_dutch_d1223_err_t;



static inline const char* qsort3_dutch_d1223_err_str(qsort3_dutch_d1223_err_t err) {
    switch (err) {
        case QSORT3_DUTCH_D1223_OK: return "ok";
        case QSORT3_DUTCH_D1223_ERR_NULL: return "null pointer supplied";
        case QSORT3_DUTCH_D1223_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case QSORT3_DUTCH_D1223_ERR_INVALID: return "domain precondition violated";
        case QSORT3_DUTCH_D1223_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case QSORT3_DUTCH_D1223_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* QSORT3_DUTCH_D1223_ERRORS_H */
