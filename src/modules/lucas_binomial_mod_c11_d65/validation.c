#include "interface.h"

lucas_binomial_mod_c11_d65_err_t lucas_binomial_mod_c11_d65_validate_len(size_t n) {
    if (n == 0) {
        return LUCAS_BINOMIAL_MOD_C11_D65_ERR_INVALID;
    }
    return LUCAS_BINOMIAL_MOD_C11_D65_OK;
}
