#include "interface.h"

fenwick_tree_c11_d64_err_t fenwick_tree_c11_d64_verify_guard(bool cond) {
    if (!cond) {
        return FENWICK_TREE_C11_D64_ERR_INVARIANT;
    }
    return FENWICK_TREE_C11_D64_OK;
}
