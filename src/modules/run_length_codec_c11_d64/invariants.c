#include "interface.h"

run_length_codec_c11_d64_err_t run_length_codec_c11_d64_verify_guard(bool cond) {
    if (!cond) {
        return RUN_LENGTH_CODEC_C11_D64_ERR_INVARIANT;
    }
    return RUN_LENGTH_CODEC_C11_D64_OK;
}
