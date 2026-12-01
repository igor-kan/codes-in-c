#ifndef FENWICK_TREE_C11_D64_ERRORS_H
#define FENWICK_TREE_C11_D64_ERRORS_H

typedef enum fenwick_tree_c11_d64_err {
    FENWICK_TREE_C11_D64_OK = 0,
    FENWICK_TREE_C11_D64_ERR_NULL = -1,
    FENWICK_TREE_C11_D64_ERR_BOUNDS = -2,
    FENWICK_TREE_C11_D64_ERR_INVALID = -3,
    FENWICK_TREE_C11_D64_ERR_OVERFLOW = -4,
    FENWICK_TREE_C11_D64_ERR_INVARIANT = -5
} fenwick_tree_c11_d64_err_t;



static inline const char* fenwick_tree_c11_d64_err_str(fenwick_tree_c11_d64_err_t err) {
    switch (err) {
        case FENWICK_TREE_C11_D64_OK: return "ok";
        case FENWICK_TREE_C11_D64_ERR_NULL: return "null pointer supplied";
        case FENWICK_TREE_C11_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case FENWICK_TREE_C11_D64_ERR_INVALID: return "domain precondition violated";
        case FENWICK_TREE_C11_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case FENWICK_TREE_C11_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* FENWICK_TREE_C11_D64_ERRORS_H */
