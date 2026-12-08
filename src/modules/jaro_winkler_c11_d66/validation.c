#include "interface.h"

jaro_winkler_c11_d66_err_t jaro_winkler_c11_d66_validate_len(size_t n) {
    if (n == 0) {
        return JARO_WINKLER_C11_D66_ERR_INVALID;
    }
    return JARO_WINKLER_C11_D66_OK;
}
