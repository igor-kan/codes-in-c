#include "interface.h"

fenwick_tree_c11_d64_err_t fenwick_tree_c11_d64_validate_len(size_t n) {
    if (n == 0) {
        return FENWICK_TREE_C11_D64_ERR_INVALID;
    }
    return FENWICK_TREE_C11_D64_OK;
}
