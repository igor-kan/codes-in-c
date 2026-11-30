#include "interface.h"

mtf_transform_codec_c11_d63_err_t mtf_transform_codec_c11_d63_validate_len(size_t n) {
    if (n == 0) {
        return MTF_TRANSFORM_CODEC_C11_D63_ERR_INVALID;
    }
    return MTF_TRANSFORM_CODEC_C11_D63_OK;
}
