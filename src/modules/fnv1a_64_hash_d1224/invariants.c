#include "interface.h"

fnv1a_64_hash_d1224_err_t fnv1a_64_hash_d1224_verify_guard(bool cond) {
    if (!cond) {
        return FNV1A_64_HASH_D1224_ERR_INVARIANT;
    }
    return FNV1A_64_HASH_D1224_OK;
}
