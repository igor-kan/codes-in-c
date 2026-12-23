#include "interface.h"

fnv1a_bloom_d1223_err_t fnv1a_bloom_d1223_verify_guard(bool cond) {
    if (!cond) {
        return FNV1A_BLOOM_D1223_ERR_INVARIANT;
    }
    return FNV1A_BLOOM_D1223_OK;
}
