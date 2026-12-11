#include "interface.h"

binary_search_rotated_d69_err_t binary_search_rotated_d69_validate_len(size_t n) {
    if (n == 0) {
        return BINARY_SEARCH_ROTATED_D69_ERR_INVALID;
    }
    return BINARY_SEARCH_ROTATED_D69_OK;
}
