#ifndef CIRCULAR_QUEUE_C11_D64_ERRORS_H
#define CIRCULAR_QUEUE_C11_D64_ERRORS_H

typedef enum circular_queue_c11_d64_err {
    CIRCULAR_QUEUE_C11_D64_OK = 0,
    CIRCULAR_QUEUE_C11_D64_ERR_NULL = -1,
    CIRCULAR_QUEUE_C11_D64_ERR_BOUNDS = -2,
    CIRCULAR_QUEUE_C11_D64_ERR_INVALID = -3,
    CIRCULAR_QUEUE_C11_D64_ERR_OVERFLOW = -4,
    CIRCULAR_QUEUE_C11_D64_ERR_INVARIANT = -5
} circular_queue_c11_d64_err_t;



static inline const char* circular_queue_c11_d64_err_str(circular_queue_c11_d64_err_t err) {
    switch (err) {
        case CIRCULAR_QUEUE_C11_D64_OK: return "ok";
        case CIRCULAR_QUEUE_C11_D64_ERR_NULL: return "null pointer supplied";
        case CIRCULAR_QUEUE_C11_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CIRCULAR_QUEUE_C11_D64_ERR_INVALID: return "domain precondition violated";
        case CIRCULAR_QUEUE_C11_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CIRCULAR_QUEUE_C11_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CIRCULAR_QUEUE_C11_D64_ERRORS_H */
