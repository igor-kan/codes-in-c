#include "interface.h"

haar_wavelet_c11_d66_err_t haar_wavelet_c11_d66_verify_guard(bool cond) {
    if (!cond) {
        return HAAR_WAVELET_C11_D66_ERR_INVARIANT;
    }
    return HAAR_WAVELET_C11_D66_OK;
}
