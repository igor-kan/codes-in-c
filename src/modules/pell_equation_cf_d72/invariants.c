#include "interface.h"

pell_equation_cf_d72_err_t pell_equation_cf_d72_verify_guard(bool cond) {
    if (!cond) {
        return PELL_EQUATION_CF_D72_ERR_INVARIANT;
    }
    return PELL_EQUATION_CF_D72_OK;
}
