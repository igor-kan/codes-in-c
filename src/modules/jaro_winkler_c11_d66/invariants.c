#include "interface.h"

jaro_winkler_c11_d66_err_t jaro_winkler_c11_d66_verify_guard(bool cond) {
    if (!cond) {
        return JARO_WINKLER_C11_D66_ERR_INVARIANT;
    }
    return JARO_WINKLER_C11_D66_OK;
}
