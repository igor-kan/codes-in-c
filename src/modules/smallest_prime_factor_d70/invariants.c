#include "interface.h"

smallest_prime_factor_d70_err_t smallest_prime_factor_d70_verify_guard(bool cond) {
    if (!cond) {
        return SMALLEST_PRIME_FACTOR_D70_ERR_INVARIANT;
    }
    return SMALLEST_PRIME_FACTOR_D70_OK;
}
