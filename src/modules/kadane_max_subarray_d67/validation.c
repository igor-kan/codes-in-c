#include "interface.h"

kadane_max_subarray_d67_err_t kadane_max_subarray_d67_validate_len(size_t n) {
    if (n == 0) {
        return KADANE_MAX_SUBARRAY_D67_ERR_INVALID;
    }
    return KADANE_MAX_SUBARRAY_D67_OK;
}
