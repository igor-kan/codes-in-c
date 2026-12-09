#ifndef MAX_NONOVERLAPPING_INTERVALS_D68_ERRORS_H
#define MAX_NONOVERLAPPING_INTERVALS_D68_ERRORS_H

typedef enum max_nonoverlapping_intervals_d68_err {
    MAX_NONOVERLAPPING_INTERVALS_D68_OK = 0,
    MAX_NONOVERLAPPING_INTERVALS_D68_ERR_NULL = -1,
    MAX_NONOVERLAPPING_INTERVALS_D68_ERR_BOUNDS = -2,
    MAX_NONOVERLAPPING_INTERVALS_D68_ERR_INVALID = -3,
    MAX_NONOVERLAPPING_INTERVALS_D68_ERR_OVERFLOW = -4,
    MAX_NONOVERLAPPING_INTERVALS_D68_ERR_INVARIANT = -5
} max_nonoverlapping_intervals_d68_err_t;



static inline const char* max_nonoverlapping_intervals_d68_err_str(max_nonoverlapping_intervals_d68_err_t err) {
    switch (err) {
        case MAX_NONOVERLAPPING_INTERVALS_D68_OK: return "ok";
        case MAX_NONOVERLAPPING_INTERVALS_D68_ERR_NULL: return "null pointer supplied";
        case MAX_NONOVERLAPPING_INTERVALS_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MAX_NONOVERLAPPING_INTERVALS_D68_ERR_INVALID: return "domain precondition violated";
        case MAX_NONOVERLAPPING_INTERVALS_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MAX_NONOVERLAPPING_INTERVALS_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MAX_NONOVERLAPPING_INTERVALS_D68_ERRORS_H */
