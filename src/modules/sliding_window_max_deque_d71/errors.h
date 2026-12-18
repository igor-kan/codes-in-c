#ifndef SLIDING_WINDOW_MAX_DEQUE_D71_ERRORS_H
#define SLIDING_WINDOW_MAX_DEQUE_D71_ERRORS_H

typedef enum sliding_window_max_deque_d71_err {
    SLIDING_WINDOW_MAX_DEQUE_D71_OK = 0,
    SLIDING_WINDOW_MAX_DEQUE_D71_ERR_NULL = -1,
    SLIDING_WINDOW_MAX_DEQUE_D71_ERR_BOUNDS = -2,
    SLIDING_WINDOW_MAX_DEQUE_D71_ERR_INVALID = -3,
    SLIDING_WINDOW_MAX_DEQUE_D71_ERR_OVERFLOW = -4,
    SLIDING_WINDOW_MAX_DEQUE_D71_ERR_INVARIANT = -5
} sliding_window_max_deque_d71_err_t;



static inline const char* sliding_window_max_deque_d71_err_str(sliding_window_max_deque_d71_err_t err) {
    switch (err) {
        case SLIDING_WINDOW_MAX_DEQUE_D71_OK: return "ok";
        case SLIDING_WINDOW_MAX_DEQUE_D71_ERR_NULL: return "null pointer supplied";
        case SLIDING_WINDOW_MAX_DEQUE_D71_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case SLIDING_WINDOW_MAX_DEQUE_D71_ERR_INVALID: return "domain precondition violated";
        case SLIDING_WINDOW_MAX_DEQUE_D71_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case SLIDING_WINDOW_MAX_DEQUE_D71_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* SLIDING_WINDOW_MAX_DEQUE_D71_ERRORS_H */
