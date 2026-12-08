#ifndef PAGERANK_POWER_C11_D66_ERRORS_H
#define PAGERANK_POWER_C11_D66_ERRORS_H

typedef enum pagerank_power_c11_d66_err {
    PAGERANK_POWER_C11_D66_OK = 0,
    PAGERANK_POWER_C11_D66_ERR_NULL = -1,
    PAGERANK_POWER_C11_D66_ERR_BOUNDS = -2,
    PAGERANK_POWER_C11_D66_ERR_INVALID = -3,
    PAGERANK_POWER_C11_D66_ERR_OVERFLOW = -4,
    PAGERANK_POWER_C11_D66_ERR_INVARIANT = -5
} pagerank_power_c11_d66_err_t;



static inline const char* pagerank_power_c11_d66_err_str(pagerank_power_c11_d66_err_t err) {
    switch (err) {
        case PAGERANK_POWER_C11_D66_OK: return "ok";
        case PAGERANK_POWER_C11_D66_ERR_NULL: return "null pointer supplied";
        case PAGERANK_POWER_C11_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PAGERANK_POWER_C11_D66_ERR_INVALID: return "domain precondition violated";
        case PAGERANK_POWER_C11_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PAGERANK_POWER_C11_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PAGERANK_POWER_C11_D66_ERRORS_H */
