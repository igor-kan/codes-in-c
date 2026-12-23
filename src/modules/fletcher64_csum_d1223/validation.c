#include "interface.h"

fletcher64_csum_d1223_err_t fletcher64_csum_d1223_validate_len(size_t n) {
    if (n == 0) {
        return FLETCHER64_CSUM_D1223_ERR_INVALID;
    }
    return FLETCHER64_CSUM_D1223_OK;
}
