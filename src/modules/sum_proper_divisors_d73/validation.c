#include "interface.h"

sum_proper_divisors_d73_err_t sum_proper_divisors_d73_validate_len(size_t n) {
    if (n == 0) {
        return SUM_PROPER_DIVISORS_D73_ERR_INVALID;
    }
    return SUM_PROPER_DIVISORS_D73_OK;
}
