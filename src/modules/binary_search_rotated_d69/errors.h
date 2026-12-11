#ifndef BINARY_SEARCH_ROTATED_D69_ERRORS_H
#define BINARY_SEARCH_ROTATED_D69_ERRORS_H

typedef enum binary_search_rotated_d69_err {
    BINARY_SEARCH_ROTATED_D69_OK = 0,
    BINARY_SEARCH_ROTATED_D69_ERR_NULL = -1,
    BINARY_SEARCH_ROTATED_D69_ERR_BOUNDS = -2,
    BINARY_SEARCH_ROTATED_D69_ERR_INVALID = -3,
    BINARY_SEARCH_ROTATED_D69_ERR_OVERFLOW = -4,
    BINARY_SEARCH_ROTATED_D69_ERR_INVARIANT = -5
} binary_search_rotated_d69_err_t;



static inline const char* binary_search_rotated_d69_err_str(binary_search_rotated_d69_err_t err) {
    switch (err) {
        case BINARY_SEARCH_ROTATED_D69_OK: return "ok";
        case BINARY_SEARCH_ROTATED_D69_ERR_NULL: return "null pointer supplied";
        case BINARY_SEARCH_ROTATED_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BINARY_SEARCH_ROTATED_D69_ERR_INVALID: return "domain precondition violated";
        case BINARY_SEARCH_ROTATED_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BINARY_SEARCH_ROTATED_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BINARY_SEARCH_ROTATED_D69_ERRORS_H */
