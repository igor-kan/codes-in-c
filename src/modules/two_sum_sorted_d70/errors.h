#ifndef TWO_SUM_SORTED_D70_ERRORS_H
#define TWO_SUM_SORTED_D70_ERRORS_H

typedef enum two_sum_sorted_d70_err {
    TWO_SUM_SORTED_D70_OK = 0,
    TWO_SUM_SORTED_D70_ERR_NULL = -1,
    TWO_SUM_SORTED_D70_ERR_BOUNDS = -2,
    TWO_SUM_SORTED_D70_ERR_INVALID = -3,
    TWO_SUM_SORTED_D70_ERR_OVERFLOW = -4,
    TWO_SUM_SORTED_D70_ERR_INVARIANT = -5
} two_sum_sorted_d70_err_t;



static inline const char* two_sum_sorted_d70_err_str(two_sum_sorted_d70_err_t err) {
    switch (err) {
        case TWO_SUM_SORTED_D70_OK: return "ok";
        case TWO_SUM_SORTED_D70_ERR_NULL: return "null pointer supplied";
        case TWO_SUM_SORTED_D70_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case TWO_SUM_SORTED_D70_ERR_INVALID: return "domain precondition violated";
        case TWO_SUM_SORTED_D70_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case TWO_SUM_SORTED_D70_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* TWO_SUM_SORTED_D70_ERRORS_H */
