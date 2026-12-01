#ifndef HASHSET_OPEN_ADDR_C11_D64_ERRORS_H
#define HASHSET_OPEN_ADDR_C11_D64_ERRORS_H

typedef enum hashset_open_addr_c11_d64_err {
    HASHSET_OPEN_ADDR_C11_D64_OK = 0,
    HASHSET_OPEN_ADDR_C11_D64_ERR_NULL = -1,
    HASHSET_OPEN_ADDR_C11_D64_ERR_BOUNDS = -2,
    HASHSET_OPEN_ADDR_C11_D64_ERR_INVALID = -3,
    HASHSET_OPEN_ADDR_C11_D64_ERR_OVERFLOW = -4,
    HASHSET_OPEN_ADDR_C11_D64_ERR_INVARIANT = -5
} hashset_open_addr_c11_d64_err_t;



static inline const char* hashset_open_addr_c11_d64_err_str(hashset_open_addr_c11_d64_err_t err) {
    switch (err) {
        case HASHSET_OPEN_ADDR_C11_D64_OK: return "ok";
        case HASHSET_OPEN_ADDR_C11_D64_ERR_NULL: return "null pointer supplied";
        case HASHSET_OPEN_ADDR_C11_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HASHSET_OPEN_ADDR_C11_D64_ERR_INVALID: return "domain precondition violated";
        case HASHSET_OPEN_ADDR_C11_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HASHSET_OPEN_ADDR_C11_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HASHSET_OPEN_ADDR_C11_D64_ERRORS_H */
