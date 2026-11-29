#include "interface.h"

avl_tree_c11_d62_err_t avl_tree_c11_d62_validate_len(size_t n) {
    if (n == 0) {
        return AVL_TREE_C11_D62_ERR_INVALID;
    }
    return AVL_TREE_C11_D62_OK;
}
