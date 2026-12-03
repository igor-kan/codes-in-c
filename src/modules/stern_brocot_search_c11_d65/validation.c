#include "interface.h"

stern_brocot_search_c11_d65_err_t stern_brocot_search_c11_d65_validate_len(size_t n) {
    if (n == 0) {
        return STERN_BROCOT_SEARCH_C11_D65_ERR_INVALID;
    }
    return STERN_BROCOT_SEARCH_C11_D65_OK;
}
