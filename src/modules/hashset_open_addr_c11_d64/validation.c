#include "interface.h"

hashset_open_addr_c11_d64_err_t hashset_open_addr_c11_d64_validate_len(size_t n) {
    if (n == 0) {
        return HASHSET_OPEN_ADDR_C11_D64_ERR_INVALID;
    }
    return HASHSET_OPEN_ADDR_C11_D64_OK;
}
