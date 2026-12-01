#include "interface.h"

hashset_open_addr_c11_d64_err_t hashset_open_addr_c11_d64_verify_guard(bool cond) {
    if (!cond) {
        return HASHSET_OPEN_ADDR_C11_D64_ERR_INVARIANT;
    }
    return HASHSET_OPEN_ADDR_C11_D64_OK;
}
