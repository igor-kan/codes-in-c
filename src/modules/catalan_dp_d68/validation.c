#include "interface.h"

catalan_dp_d68_err_t catalan_dp_d68_validate_len(size_t n) {
    if (n == 0) {
        return CATALAN_DP_D68_ERR_INVALID;
    }
    return CATALAN_DP_D68_OK;
}
