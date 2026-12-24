#include "interface.h"

pcg32_prng_d1224_err_t pcg32_prng_d1224_verify_guard(bool cond) {
    if (!cond) {
        return PCG32_PRNG_D1224_ERR_INVARIANT;
    }
    return PCG32_PRNG_D1224_OK;
}
