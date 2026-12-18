#ifndef KAPREKAR_STEPS_D71_ERRORS_H
#define KAPREKAR_STEPS_D71_ERRORS_H

typedef enum kaprekar_steps_d71_err {
    KAPREKAR_STEPS_D71_OK = 0,
    KAPREKAR_STEPS_D71_ERR_NULL = -1,
    KAPREKAR_STEPS_D71_ERR_BOUNDS = -2,
    KAPREKAR_STEPS_D71_ERR_INVALID = -3,
    KAPREKAR_STEPS_D71_ERR_OVERFLOW = -4,
    KAPREKAR_STEPS_D71_ERR_INVARIANT = -5
} kaprekar_steps_d71_err_t;



static inline const char* kaprekar_steps_d71_err_str(kaprekar_steps_d71_err_t err) {
    switch (err) {
        case KAPREKAR_STEPS_D71_OK: return "ok";
        case KAPREKAR_STEPS_D71_ERR_NULL: return "null pointer supplied";
        case KAPREKAR_STEPS_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case KAPREKAR_STEPS_D71_ERR_INVALID: return "domain precondition violated";
        case KAPREKAR_STEPS_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case KAPREKAR_STEPS_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* KAPREKAR_STEPS_D71_ERRORS_H */
