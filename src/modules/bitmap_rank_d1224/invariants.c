#include "interface.h"

bitmap_rank_d1224_err_t bitmap_rank_d1224_verify_guard(bool cond) {
    if (!cond) {
        return BITMAP_RANK_D1224_ERR_INVARIANT;
    }
    return BITMAP_RANK_D1224_OK;
}
