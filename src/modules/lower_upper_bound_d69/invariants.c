#include "interface.h"

lower_upper_bound_d69_err_t lower_upper_bound_d69_verify_guard(bool cond) {
    if (!cond) {
        return LOWER_UPPER_BOUND_D69_ERR_INVARIANT;
    }
    return LOWER_UPPER_BOUND_D69_OK;
}
