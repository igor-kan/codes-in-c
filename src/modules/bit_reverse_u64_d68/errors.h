#ifndef BIT_REVERSE_U64_D68_ERRORS_H
#define BIT_REVERSE_U64_D68_ERRORS_H

typedef enum bit_reverse_u64_d68_err {
    BIT_REVERSE_U64_D68_OK = 0,
    BIT_REVERSE_U64_D68_ERR_NULL = -1,
    BIT_REVERSE_U64_D68_ERR_BOUNDS = -2,
    BIT_REVERSE_U64_D68_ERR_INVALID = -3,
    BIT_REVERSE_U64_D68_ERR_OVERFLOW = -4,
    BIT_REVERSE_U64_D68_ERR_INVARIANT = -5
} bit_reverse_u64_d68_err_t;



static inline const char* bit_reverse_u64_d68_err_str(bit_reverse_u64_d68_err_t err) {
    switch (err) {
        case BIT_REVERSE_U64_D68_OK: return "ok";
        case BIT_REVERSE_U64_D68_ERR_NULL: return "null pointer supplied";
        case BIT_REVERSE_U64_D68_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BIT_REVERSE_U64_D68_ERR_INVALID: return "domain precondition violated";
        case BIT_REVERSE_U64_D68_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BIT_REVERSE_U64_D68_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BIT_REVERSE_U64_D68_ERRORS_H */
