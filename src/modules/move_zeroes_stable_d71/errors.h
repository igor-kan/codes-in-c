#ifndef MOVE_ZEROES_STABLE_D71_ERRORS_H
#define MOVE_ZEROES_STABLE_D71_ERRORS_H

typedef enum move_zeroes_stable_d71_err {
    MOVE_ZEROES_STABLE_D71_OK = 0,
    MOVE_ZEROES_STABLE_D71_ERR_NULL = -1,
    MOVE_ZEROES_STABLE_D71_ERR_BOUNDS = -2,
    MOVE_ZEROES_STABLE_D71_ERR_INVALID = -3,
    MOVE_ZEROES_STABLE_D71_ERR_OVERFLOW = -4,
    MOVE_ZEROES_STABLE_D71_ERR_INVARIANT = -5
} move_zeroes_stable_d71_err_t;



static inline const char* move_zeroes_stable_d71_err_str(move_zeroes_stable_d71_err_t err) {
    switch (err) {
        case MOVE_ZEROES_STABLE_D71_OK: return "ok";
        case MOVE_ZEROES_STABLE_D71_ERR_NULL: return "null pointer supplied";
        case MOVE_ZEROES_STABLE_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MOVE_ZEROES_STABLE_D71_ERR_INVALID: return "domain precondition violated";
        case MOVE_ZEROES_STABLE_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MOVE_ZEROES_STABLE_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MOVE_ZEROES_STABLE_D71_ERRORS_H */
