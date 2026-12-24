#include "interface.h"

fletcher32_csum_d1224_err_t fletcher32_csum_d1224_verify_guard(bool cond) {
    if (!cond) {
        return FLETCHER32_CSUM_D1224_ERR_INVARIANT;
    }
    return FLETCHER32_CSUM_D1224_OK;
}
