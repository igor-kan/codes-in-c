#ifndef JOSEPHUS_SURVIVOR_D67_ERRORS_H
#define JOSEPHUS_SURVIVOR_D67_ERRORS_H

typedef enum josephus_survivor_d67_err {
    JOSEPHUS_SURVIVOR_D67_OK = 0,
    JOSEPHUS_SURVIVOR_D67_ERR_NULL = -1,
    JOSEPHUS_SURVIVOR_D67_ERR_BOUNDS = -2,
    JOSEPHUS_SURVIVOR_D67_ERR_INVALID = -3,
    JOSEPHUS_SURVIVOR_D67_ERR_OVERFLOW = -4,
    JOSEPHUS_SURVIVOR_D67_ERR_INVARIANT = -5
} josephus_survivor_d67_err_t;



static inline const char* josephus_survivor_d67_err_str(josephus_survivor_d67_err_t err) {
    switch (err) {
        case JOSEPHUS_SURVIVOR_D67_OK: return "ok";
        case JOSEPHUS_SURVIVOR_D67_ERR_NULL: return "null pointer supplied";
        case JOSEPHUS_SURVIVOR_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case JOSEPHUS_SURVIVOR_D67_ERR_INVALID: return "domain precondition violated";
        case JOSEPHUS_SURVIVOR_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case JOSEPHUS_SURVIVOR_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* JOSEPHUS_SURVIVOR_D67_ERRORS_H */
