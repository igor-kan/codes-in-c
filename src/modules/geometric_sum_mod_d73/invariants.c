#include "interface.h"

geometric_sum_mod_d73_err_t geometric_sum_mod_d73_verify_guard(bool cond) {
    if (!cond) {
        return GEOMETRIC_SUM_MOD_D73_ERR_INVARIANT;
    }
    return GEOMETRIC_SUM_MOD_D73_OK;
}
