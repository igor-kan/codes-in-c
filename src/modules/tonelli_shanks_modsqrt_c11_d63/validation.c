#include "interface.h"

tonelli_shanks_modsqrt_c11_d63_err_t tonelli_shanks_modsqrt_c11_d63_validate_len(size_t n) {
    if (n == 0) {
        return TONELLI_SHANKS_MODSQRT_C11_D63_ERR_INVALID;
    }
    return TONELLI_SHANKS_MODSQRT_C11_D63_OK;
}
