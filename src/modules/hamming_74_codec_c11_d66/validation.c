#include "interface.h"

hamming_74_codec_c11_d66_err_t hamming_74_codec_c11_d66_validate_len(size_t n) {
    if (n == 0) {
        return HAMMING_74_CODEC_C11_D66_ERR_INVALID;
    }
    return HAMMING_74_CODEC_C11_D66_OK;
}
