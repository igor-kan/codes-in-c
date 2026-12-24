#include "interface.h"

bitmap_rank_d1224_err_t bitmap_rank_d1224_validate_len(size_t n) {
    if (n == 0) {
        return BITMAP_RANK_D1224_ERR_INVALID;
    }
    return BITMAP_RANK_D1224_OK;
}
