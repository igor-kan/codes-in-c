#include "interface.h"

subarray_sum_k_count_d73_err_t subarray_sum_k_count_d73_verify_guard(bool cond) {
    if (!cond) {
        return SUBARRAY_SUM_K_COUNT_D73_ERR_INVARIANT;
    }
    return SUBARRAY_SUM_K_COUNT_D73_OK;
}
