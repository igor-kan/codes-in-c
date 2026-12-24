#include "interface.h"

pcg32_prng_d1224_err_t pcg32_prng_d1224_validate_len(size_t n) {
    if (n == 0) {
        return PCG32_PRNG_D1224_ERR_INVALID;
    }
    return PCG32_PRNG_D1224_OK;
}
