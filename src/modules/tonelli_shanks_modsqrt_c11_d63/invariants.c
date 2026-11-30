#include "interface.h"

tonelli_shanks_modsqrt_c11_d63_err_t tonelli_shanks_modsqrt_c11_d63_verify_guard(bool cond) {
    if (!cond) {
        return TONELLI_SHANKS_MODSQRT_C11_D63_ERR_INVARIANT;
    }
    return TONELLI_SHANKS_MODSQRT_C11_D63_OK;
}
