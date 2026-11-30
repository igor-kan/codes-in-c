#include "interface.h"

mtf_transform_codec_c11_d63_err_t mtf_transform_codec_c11_d63_verify_guard(bool cond) {
    if (!cond) {
        return MTF_TRANSFORM_CODEC_C11_D63_ERR_INVARIANT;
    }
    return MTF_TRANSFORM_CODEC_C11_D63_OK;
}
