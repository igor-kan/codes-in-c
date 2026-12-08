#include "interface.h"

kadane_max_subarray_d67_err_t kadane_max_subarray_d67_verify_guard(bool cond) {
    if (!cond) {
        return KADANE_MAX_SUBARRAY_D67_ERR_INVARIANT;
    }
    return KADANE_MAX_SUBARRAY_D67_OK;
}
