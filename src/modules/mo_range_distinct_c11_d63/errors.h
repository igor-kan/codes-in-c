#ifndef MO_RANGE_DISTINCT_C11_D63_ERRORS_H
#define MO_RANGE_DISTINCT_C11_D63_ERRORS_H

typedef enum mo_range_distinct_c11_d63_err {
    MO_RANGE_DISTINCT_C11_D63_OK = 0,
    MO_RANGE_DISTINCT_C11_D63_ERR_NULL = -1,
    MO_RANGE_DISTINCT_C11_D63_ERR_BOUNDS = -2,
    MO_RANGE_DISTINCT_C11_D63_ERR_INVALID = -3,
    MO_RANGE_DISTINCT_C11_D63_ERR_OVERFLOW = -4,
    MO_RANGE_DISTINCT_C11_D63_ERR_INVARIANT = -5
} mo_range_distinct_c11_d63_err_t;



static inline const char* mo_range_distinct_c11_d63_err_str(mo_range_distinct_c11_d63_err_t err) {
    switch (err) {
        case MO_RANGE_DISTINCT_C11_D63_OK: return "ok";
        case MO_RANGE_DISTINCT_C11_D63_ERR_NULL: return "null pointer supplied";
        case MO_RANGE_DISTINCT_C11_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MO_RANGE_DISTINCT_C11_D63_ERR_INVALID: return "domain precondition violated";
        case MO_RANGE_DISTINCT_C11_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MO_RANGE_DISTINCT_C11_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MO_RANGE_DISTINCT_C11_D63_ERRORS_H */
