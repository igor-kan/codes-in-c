#ifndef ARITHMETIC_CODING_RANGE_D72_ERRORS_H
#define ARITHMETIC_CODING_RANGE_D72_ERRORS_H

typedef enum arithmetic_coding_range_d72_err {
    ARITHMETIC_CODING_RANGE_D72_OK = 0,
    ARITHMETIC_CODING_RANGE_D72_ERR_NULL = -1,
    ARITHMETIC_CODING_RANGE_D72_ERR_BOUNDS = -2,
    ARITHMETIC_CODING_RANGE_D72_ERR_INVALID = -3,
    ARITHMETIC_CODING_RANGE_D72_ERR_OVERFLOW = -4,
    ARITHMETIC_CODING_RANGE_D72_ERR_INVARIANT = -5
} arithmetic_coding_range_d72_err_t;



static inline const char* arithmetic_coding_range_d72_err_str(arithmetic_coding_range_d72_err_t err) {
    switch (err) {
        case ARITHMETIC_CODING_RANGE_D72_OK: return "ok";
        case ARITHMETIC_CODING_RANGE_D72_ERR_NULL: return "null pointer supplied";
        case ARITHMETIC_CODING_RANGE_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case ARITHMETIC_CODING_RANGE_D72_ERR_INVALID: return "domain precondition violated";
        case ARITHMETIC_CODING_RANGE_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case ARITHMETIC_CODING_RANGE_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* ARITHMETIC_CODING_RANGE_D72_ERRORS_H */
