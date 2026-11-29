#include "interface.h"

avl_tree_c11_d62_err_t avl_tree_c11_d62_verify_guard(bool cond) {
    if (!cond) {
        return AVL_TREE_C11_D62_ERR_INVARIANT;
    }
    return AVL_TREE_C11_D62_OK;
}
