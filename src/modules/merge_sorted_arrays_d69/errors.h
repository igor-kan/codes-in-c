#ifndef MERGE_SORTED_ARRAYS_D69_ERRORS_H
#define MERGE_SORTED_ARRAYS_D69_ERRORS_H

typedef enum merge_sorted_arrays_d69_err {
    MERGE_SORTED_ARRAYS_D69_OK = 0,
    MERGE_SORTED_ARRAYS_D69_ERR_NULL = -1,
    MERGE_SORTED_ARRAYS_D69_ERR_BOUNDS = -2,
    MERGE_SORTED_ARRAYS_D69_ERR_INVALID = -3,
    MERGE_SORTED_ARRAYS_D69_ERR_OVERFLOW = -4,
    MERGE_SORTED_ARRAYS_D69_ERR_INVARIANT = -5
} merge_sorted_arrays_d69_err_t;



static inline const char* merge_sorted_arrays_d69_err_str(merge_sorted_arrays_d69_err_t err) {
    switch (err) {
        case MERGE_SORTED_ARRAYS_D69_OK: return "ok";
        case MERGE_SORTED_ARRAYS_D69_ERR_NULL: return "null pointer supplied";
        case MERGE_SORTED_ARRAYS_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MERGE_SORTED_ARRAYS_D69_ERR_INVALID: return "domain precondition violated";
        case MERGE_SORTED_ARRAYS_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MERGE_SORTED_ARRAYS_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MERGE_SORTED_ARRAYS_D69_ERRORS_H */
