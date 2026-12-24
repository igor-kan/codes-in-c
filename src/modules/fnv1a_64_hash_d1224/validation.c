#include "interface.h"

fnv1a_64_hash_d1224_err_t fnv1a_64_hash_d1224_validate_len(size_t n) {
    if (n == 0) {
        return FNV1A_64_HASH_D1224_ERR_INVALID;
    }
    return FNV1A_64_HASH_D1224_OK;
}
