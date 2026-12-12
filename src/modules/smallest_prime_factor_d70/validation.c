#include "interface.h"

smallest_prime_factor_d70_err_t smallest_prime_factor_d70_validate_len(size_t n) {
    if (n == 0) {
        return SMALLEST_PRIME_FACTOR_D70_ERR_INVALID;
    }
    return SMALLEST_PRIME_FACTOR_D70_OK;
}
