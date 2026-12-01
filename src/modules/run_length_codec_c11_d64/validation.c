#include "interface.h"

run_length_codec_c11_d64_err_t run_length_codec_c11_d64_validate_len(size_t n) {
    if (n == 0) {
        return RUN_LENGTH_CODEC_C11_D64_ERR_INVALID;
    }
    return RUN_LENGTH_CODEC_C11_D64_OK;
}
