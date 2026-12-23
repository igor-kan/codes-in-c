#ifndef SUBARRAY_SUM_K_COUNT_D73_ERRORS_H
#define SUBARRAY_SUM_K_COUNT_D73_ERRORS_H

typedef enum subarray_sum_k_count_d73_err {
    SUBARRAY_SUM_K_COUNT_D73_OK = 0,
    SUBARRAY_SUM_K_COUNT_D73_ERR_NULL = -1,
    SUBARRAY_SUM_K_COUNT_D73_ERR_BOUNDS = -2,
    SUBARRAY_SUM_K_COUNT_D73_ERR_INVALID = -3,
    SUBARRAY_SUM_K_COUNT_D73_ERR_OVERFLOW = -4,
    SUBARRAY_SUM_K_COUNT_D73_ERR_INVARIANT = -5
} subarray_sum_k_count_d73_err_t;



static inline const char* subarray_sum_k_count_d73_err_str(subarray_sum_k_count_d73_err_t err) {
    switch (err) {
        case SUBARRAY_SUM_K_COUNT_D73_OK: return "ok";
        case SUBARRAY_SUM_K_COUNT_D73_ERR_NULL: return "null pointer supplied";
        case SUBARRAY_SUM_K_COUNT_D73_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SUBARRAY_SUM_K_COUNT_D73_ERR_INVALID: return "domain precondition violated";
        case SUBARRAY_SUM_K_COUNT_D73_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SUBARRAY_SUM_K_COUNT_D73_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SUBARRAY_SUM_K_COUNT_D73_ERRORS_H */
