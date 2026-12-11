#include "interface.h"

binary_search_rotated_d69_err_t binary_search_rotated_d69_verify_guard(bool cond) {
    if (!cond) {
        return BINARY_SEARCH_ROTATED_D69_ERR_INVARIANT;
    }
    return BINARY_SEARCH_ROTATED_D69_OK;
}
