#include "interface.h"

hamming_74_codec_c11_d66_err_t hamming_74_codec_c11_d66_verify_guard(bool cond) {
    if (!cond) {
        return HAMMING_74_CODEC_C11_D66_ERR_INVARIANT;
    }
    return HAMMING_74_CODEC_C11_D66_OK;
}
