#include "interface.h"

stern_brocot_search_c11_d65_err_t stern_brocot_search_c11_d65_verify_guard(bool cond) {
    if (!cond) {
        return STERN_BROCOT_SEARCH_C11_D65_ERR_INVARIANT;
    }
    return STERN_BROCOT_SEARCH_C11_D65_OK;
}
