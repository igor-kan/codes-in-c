#include "interface.h"

haar_wavelet_c11_d66_err_t haar_wavelet_c11_d66_validate_len(size_t n) {
    if (n == 0) {
        return HAAR_WAVELET_C11_D66_ERR_INVALID;
    }
    return HAAR_WAVELET_C11_D66_OK;
}
