#include "interface.h"

two_sum_sorted_d70_err_t two_sum_sorted_d70_validate_len(size_t n) {
    if (n == 0) {
        return TWO_SUM_SORTED_D70_ERR_INVALID;
    }
    return TWO_SUM_SORTED_D70_OK;
}
