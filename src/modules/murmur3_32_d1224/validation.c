#include "interface.h"

murmur3_32_d1224_err_t murmur3_32_d1224_validate_len(size_t n) {
    if (n == 0) {
        return MURMUR3_32_D1224_ERR_INVALID;
    }
    return MURMUR3_32_D1224_OK;
}
