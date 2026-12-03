#include "interface.h"

lucas_binomial_mod_c11_d65_err_t lucas_binomial_mod_c11_d65_verify_guard(bool cond) {
    if (!cond) {
        return LUCAS_BINOMIAL_MOD_C11_D65_ERR_INVARIANT;
    }
    return LUCAS_BINOMIAL_MOD_C11_D65_OK;
}
