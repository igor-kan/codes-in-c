#ifndef WELFORD_STATS_C11_D66_ERRORS_H
#define WELFORD_STATS_C11_D66_ERRORS_H

typedef enum welford_stats_c11_d66_err {
    WELFORD_STATS_C11_D66_OK = 0,
    WELFORD_STATS_C11_D66_ERR_NULL = -1,
    WELFORD_STATS_C11_D66_ERR_BOUNDS = -2,
    WELFORD_STATS_C11_D66_ERR_INVALID = -3,
    WELFORD_STATS_C11_D66_ERR_OVERFLOW = -4,
    WELFORD_STATS_C11_D66_ERR_INVARIANT = -5
} welford_stats_c11_d66_err_t;



static inline const char* welford_stats_c11_d66_err_str(welford_stats_c11_d66_err_t err) {
    switch (err) {
        case WELFORD_STATS_C11_D66_OK: return "ok";
        case WELFORD_STATS_C11_D66_ERR_NULL: return "null pointer supplied";
        case WELFORD_STATS_C11_D66_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case WELFORD_STATS_C11_D66_ERR_INVALID: return "domain precondition violated";
        case WELFORD_STATS_C11_D66_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case WELFORD_STATS_C11_D66_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* WELFORD_STATS_C11_D66_ERRORS_H */
