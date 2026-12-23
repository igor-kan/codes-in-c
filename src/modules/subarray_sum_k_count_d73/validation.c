#include "interface.h"

subarray_sum_k_count_d73_err_t subarray_sum_k_count_d73_validate_len(size_t n) {
    if (n == 0) {
        return SUBARRAY_SUM_K_COUNT_D73_ERR_INVALID;
    }
    return SUBARRAY_SUM_K_COUNT_D73_OK;
}
