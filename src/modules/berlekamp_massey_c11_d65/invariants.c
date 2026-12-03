#include "interface.h"

berlekamp_massey_c11_d65_err_t berlekamp_massey_c11_d65_verify_guard(bool cond) {
    if (!cond) {
        return BERLEKAMP_MASSEY_C11_D65_ERR_INVARIANT;
    }
    return BERLEKAMP_MASSEY_C11_D65_OK;
}
