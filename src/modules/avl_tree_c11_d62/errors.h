#ifndef AVL_TREE_C11_D62_ERRORS_H
#define AVL_TREE_C11_D62_ERRORS_H

typedef enum avl_tree_c11_d62_err {
    AVL_TREE_C11_D62_OK = 0,
    AVL_TREE_C11_D62_ERR_NULL = -1,
    AVL_TREE_C11_D62_ERR_BOUNDS = -2,
    AVL_TREE_C11_D62_ERR_INVALID = -3,
    AVL_TREE_C11_D62_ERR_OVERFLOW = -4,
    AVL_TREE_C11_D62_ERR_INVARIANT = -5
} avl_tree_c11_d62_err_t;



static inline const char* avl_tree_c11_d62_err_str(avl_tree_c11_d62_err_t err) {
    switch (err) {
        case AVL_TREE_C11_D62_OK: return "ok";
        case AVL_TREE_C11_D62_ERR_NULL: return "null pointer supplied";
        case AVL_TREE_C11_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case AVL_TREE_C11_D62_ERR_INVALID: return "domain precondition violated";
        case AVL_TREE_C11_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case AVL_TREE_C11_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* AVL_TREE_C11_D62_ERRORS_H */
