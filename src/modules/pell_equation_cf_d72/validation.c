#include "interface.h"

pell_equation_cf_d72_err_t pell_equation_cf_d72_validate_len(size_t n) {
    if (n == 0) {
        return PELL_EQUATION_CF_D72_ERR_INVALID;
    }
    return PELL_EQUATION_CF_D72_OK;
}
