#include "interface.h"

binary_gcd_stein_d1223_err_t binary_gcd_stein_d1223_validate_len(size_t n) {
    if (n == 0) {
        return BINARY_GCD_STEIN_D1223_ERR_INVALID;
    }
    return BINARY_GCD_STEIN_D1223_OK;
}
