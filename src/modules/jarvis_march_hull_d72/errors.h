#ifndef JARVIS_MARCH_HULL_D72_ERRORS_H
#define JARVIS_MARCH_HULL_D72_ERRORS_H

typedef enum jarvis_march_hull_d72_err {
    JARVIS_MARCH_HULL_D72_OK = 0,
    JARVIS_MARCH_HULL_D72_ERR_NULL = -1,
    JARVIS_MARCH_HULL_D72_ERR_BOUNDS = -2,
    JARVIS_MARCH_HULL_D72_ERR_INVALID = -3,
    JARVIS_MARCH_HULL_D72_ERR_OVERFLOW = -4,
    JARVIS_MARCH_HULL_D72_ERR_INVARIANT = -5
} jarvis_march_hull_d72_err_t;



static inline const char* jarvis_march_hull_d72_err_str(jarvis_march_hull_d72_err_t err) {
    switch (err) {
        case JARVIS_MARCH_HULL_D72_OK: return "ok";
        case JARVIS_MARCH_HULL_D72_ERR_NULL: return "null pointer supplied";
        case JARVIS_MARCH_HULL_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case JARVIS_MARCH_HULL_D72_ERR_INVALID: return "domain precondition violated";
        case JARVIS_MARCH_HULL_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case JARVIS_MARCH_HULL_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* JARVIS_MARCH_HULL_D72_ERRORS_H */
