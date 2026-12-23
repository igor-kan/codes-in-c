#ifndef THREE_SUM_TRIPLETS_COUNT_D73_ERRORS_H
#define THREE_SUM_TRIPLETS_COUNT_D73_ERRORS_H

typedef enum three_sum_triplets_count_d73_err {
    THREE_SUM_TRIPLETS_COUNT_D73_OK = 0,
    THREE_SUM_TRIPLETS_COUNT_D73_ERR_NULL = -1,
    THREE_SUM_TRIPLETS_COUNT_D73_ERR_BOUNDS = -2,
    THREE_SUM_TRIPLETS_COUNT_D73_ERR_INVALID = -3,
    THREE_SUM_TRIPLETS_COUNT_D73_ERR_OVERFLOW = -4,
    THREE_SUM_TRIPLETS_COUNT_D73_ERR_INVARIANT = -5
} three_sum_triplets_count_d73_err_t;



static inline const char* three_sum_triplets_count_d73_err_str(three_sum_triplets_count_d73_err_t err) {
    switch (err) {
        case THREE_SUM_TRIPLETS_COUNT_D73_OK: return "ok";
        case THREE_SUM_TRIPLETS_COUNT_D73_ERR_NULL: return "null pointer supplied";
        case THREE_SUM_TRIPLETS_COUNT_D73_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case THREE_SUM_TRIPLETS_COUNT_D73_ERR_INVALID: return "domain precondition violated";
        case THREE_SUM_TRIPLETS_COUNT_D73_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case THREE_SUM_TRIPLETS_COUNT_D73_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* THREE_SUM_TRIPLETS_COUNT_D73_ERRORS_H */
