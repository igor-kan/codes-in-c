#include "interface.h"

interval_merge_c11_d64_err_t interval_merge_c11_d64_verify_guard(bool cond) {
    if (!cond) {
        return INTERVAL_MERGE_C11_D64_ERR_INVARIANT;
    }
    return INTERVAL_MERGE_C11_D64_OK;
}
