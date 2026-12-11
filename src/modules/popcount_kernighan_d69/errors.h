#ifndef POPCOUNT_KERNIGHAN_D69_ERRORS_H
#define POPCOUNT_KERNIGHAN_D69_ERRORS_H

typedef enum popcount_kernighan_d69_err {
    POPCOUNT_KERNIGHAN_D69_OK = 0,
    POPCOUNT_KERNIGHAN_D69_ERR_NULL = -1,
    POPCOUNT_KERNIGHAN_D69_ERR_BOUNDS = -2,
    POPCOUNT_KERNIGHAN_D69_ERR_INVALID = -3,
    POPCOUNT_KERNIGHAN_D69_ERR_OVERFLOW = -4,
    POPCOUNT_KERNIGHAN_D69_ERR_INVARIANT = -5
} popcount_kernighan_d69_err_t;



static inline const char* popcount_kernighan_d69_err_str(popcount_kernighan_d69_err_t err) {
    switch (err) {
        case POPCOUNT_KERNIGHAN_D69_OK: return "ok";
        case POPCOUNT_KERNIGHAN_D69_ERR_NULL: return "null pointer supplied";
        case POPCOUNT_KERNIGHAN_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case POPCOUNT_KERNIGHAN_D69_ERR_INVALID: return "domain precondition violated";
        case POPCOUNT_KERNIGHAN_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case POPCOUNT_KERNIGHAN_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* POPCOUNT_KERNIGHAN_D69_ERRORS_H */
