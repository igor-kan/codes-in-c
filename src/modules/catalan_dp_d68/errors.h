#ifndef CATALAN_DP_D68_ERRORS_H
#define CATALAN_DP_D68_ERRORS_H

typedef enum catalan_dp_d68_err {
    CATALAN_DP_D68_OK = 0,
    CATALAN_DP_D68_ERR_NULL = -1,
    CATALAN_DP_D68_ERR_BOUNDS = -2,
    CATALAN_DP_D68_ERR_INVALID = -3,
    CATALAN_DP_D68_ERR_OVERFLOW = -4,
    CATALAN_DP_D68_ERR_INVARIANT = -5
} catalan_dp_d68_err_t;



static inline const char* catalan_dp_d68_err_str(catalan_dp_d68_err_t err) {
    switch (err) {
        case CATALAN_DP_D68_OK: return "ok";
        case CATALAN_DP_D68_ERR_NULL: return "null pointer supplied";
        case CATALAN_DP_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CATALAN_DP_D68_ERR_INVALID: return "domain precondition violated";
        case CATALAN_DP_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CATALAN_DP_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CATALAN_DP_D68_ERRORS_H */
