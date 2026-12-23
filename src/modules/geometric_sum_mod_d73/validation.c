#include "interface.h"

geometric_sum_mod_d73_err_t geometric_sum_mod_d73_validate_len(size_t n) {
    if (n == 0) {
        return GEOMETRIC_SUM_MOD_D73_ERR_INVALID;
    }
    return GEOMETRIC_SUM_MOD_D73_OK;
}
