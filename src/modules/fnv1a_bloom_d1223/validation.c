#include "interface.h"

fnv1a_bloom_d1223_err_t fnv1a_bloom_d1223_validate_len(size_t n) {
    if (n == 0) {
        return FNV1A_BLOOM_D1223_ERR_INVALID;
    }
    return FNV1A_BLOOM_D1223_OK;
}
