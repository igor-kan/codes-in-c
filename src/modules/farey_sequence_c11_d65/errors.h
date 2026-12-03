#ifndef FAREY_SEQUENCE_C11_D65_ERRORS_H
#define FAREY_SEQUENCE_C11_D65_ERRORS_H

typedef enum farey_sequence_c11_d65_err {
    FAREY_SEQUENCE_C11_D65_OK = 0,
    FAREY_SEQUENCE_C11_D65_ERR_NULL = -1,
    FAREY_SEQUENCE_C11_D65_ERR_BOUNDS = -2,
    FAREY_SEQUENCE_C11_D65_ERR_INVALID = -3,
    FAREY_SEQUENCE_C11_D65_ERR_OVERFLOW = -4,
    FAREY_SEQUENCE_C11_D65_ERR_INVARIANT = -5
} farey_sequence_c11_d65_err_t;



static inline const char* farey_sequence_c11_d65_err_str(farey_sequence_c11_d65_err_t err) {
    switch (err) {
        case FAREY_SEQUENCE_C11_D65_OK: return "ok";
        case FAREY_SEQUENCE_C11_D65_ERR_NULL: return "null pointer supplied";
        case FAREY_SEQUENCE_C11_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case FAREY_SEQUENCE_C11_D65_ERR_INVALID: return "domain precondition violated";
        case FAREY_SEQUENCE_C11_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case FAREY_SEQUENCE_C11_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* FAREY_SEQUENCE_C11_D65_ERRORS_H */
