#include "interface.h"

bitap_fuzzy_match_d72_err_t bitap_fuzzy_match_d72_validate_len(size_t n) {
    if (n == 0) {
        return BITAP_FUZZY_MATCH_D72_ERR_INVALID;
    }
    return BITAP_FUZZY_MATCH_D72_OK;
}
