#include "interface.h"

murmur3_32_d1224_err_t murmur3_32_d1224_verify_guard(bool cond) {
    if (!cond) {
        return MURMUR3_32_D1224_ERR_INVARIANT;
    }
    return MURMUR3_32_D1224_OK;
}
