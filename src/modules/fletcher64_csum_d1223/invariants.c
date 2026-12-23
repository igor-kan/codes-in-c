#include "interface.h"

fletcher64_csum_d1223_err_t fletcher64_csum_d1223_verify_guard(bool cond) {
    if (!cond) {
        return FLETCHER64_CSUM_D1223_ERR_INVARIANT;
    }
    return FLETCHER64_CSUM_D1223_OK;
}
