#include "interface.h"

rle_packbits_d1223_err_t rle_packbits_d1223_verify_guard(bool cond) {
    if (!cond) {
        return RLE_PACKBITS_D1223_ERR_INVARIANT;
    }
    return RLE_PACKBITS_D1223_OK;
}
