#include "interface.h"

two_sum_sorted_d70_err_t two_sum_sorted_d70_verify_guard(bool cond) {
    if (!cond) {
        return TWO_SUM_SORTED_D70_ERR_INVARIANT;
    }
    return TWO_SUM_SORTED_D70_OK;
}
