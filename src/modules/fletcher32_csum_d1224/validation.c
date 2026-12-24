#include "interface.h"

fletcher32_csum_d1224_err_t fletcher32_csum_d1224_validate_len(size_t n) {
    if (n == 0) {
        return FLETCHER32_CSUM_D1224_ERR_INVALID;
    }
    return FLETCHER32_CSUM_D1224_OK;
}
