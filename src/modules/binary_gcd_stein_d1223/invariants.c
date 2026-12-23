#include "interface.h"

binary_gcd_stein_d1223_err_t binary_gcd_stein_d1223_verify_guard(bool cond) {
    if (!cond) {
        return BINARY_GCD_STEIN_D1223_ERR_INVARIANT;
    }
    return BINARY_GCD_STEIN_D1223_OK;
}
