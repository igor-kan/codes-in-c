#include "interface.h"

catalan_dp_d68_err_t catalan_dp_d68_verify_guard(bool cond) {
    if (!cond) {
        return CATALAN_DP_D68_ERR_INVARIANT;
    }
    return CATALAN_DP_D68_OK;
}
