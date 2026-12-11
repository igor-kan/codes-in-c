#include "interface.h"

lower_upper_bound_d69_err_t lower_upper_bound_d69_validate_len(size_t n) {
    if (n == 0) {
        return LOWER_UPPER_BOUND_D69_ERR_INVALID;
    }
    return LOWER_UPPER_BOUND_D69_OK;
}
