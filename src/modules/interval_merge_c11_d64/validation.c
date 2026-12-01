#include "interface.h"

interval_merge_c11_d64_err_t interval_merge_c11_d64_validate_len(size_t n) {
    if (n == 0) {
        return INTERVAL_MERGE_C11_D64_ERR_INVALID;
    }
    return INTERVAL_MERGE_C11_D64_OK;
}
