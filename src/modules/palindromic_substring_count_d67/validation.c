#include "interface.h"

palindromic_substring_count_d67_err_t palindromic_substring_count_d67_validate_len(size_t n) {
    if (n == 0) {
        return PALINDROMIC_SUBSTRING_COUNT_D67_ERR_INVALID;
    }
    return PALINDROMIC_SUBSTRING_COUNT_D67_OK;
}
