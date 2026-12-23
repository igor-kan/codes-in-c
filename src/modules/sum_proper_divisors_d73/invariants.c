#include "interface.h"

sum_proper_divisors_d73_err_t sum_proper_divisors_d73_verify_guard(bool cond) {
    if (!cond) {
        return SUM_PROPER_DIVISORS_D73_ERR_INVARIANT;
    }
    return SUM_PROPER_DIVISORS_D73_OK;
}
