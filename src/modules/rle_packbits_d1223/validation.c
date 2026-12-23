#include "interface.h"

rle_packbits_d1223_err_t rle_packbits_d1223_validate_len(size_t n) {
    if (n == 0) {
        return RLE_PACKBITS_D1223_ERR_INVALID;
    }
    return RLE_PACKBITS_D1223_OK;
}
