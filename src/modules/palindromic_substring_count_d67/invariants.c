#include "interface.h"

palindromic_substring_count_d67_err_t palindromic_substring_count_d67_verify_guard(bool cond) {
    if (!cond) {
        return PALINDROMIC_SUBSTRING_COUNT_D67_ERR_INVARIANT;
    }
    return PALINDROMIC_SUBSTRING_COUNT_D67_OK;
}
