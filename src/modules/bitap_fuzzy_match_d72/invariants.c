#include "interface.h"

bitap_fuzzy_match_d72_err_t bitap_fuzzy_match_d72_verify_guard(bool cond) {
    if (!cond) {
        return BITAP_FUZZY_MATCH_D72_ERR_INVARIANT;
    }
    return BITAP_FUZZY_MATCH_D72_OK;
}
