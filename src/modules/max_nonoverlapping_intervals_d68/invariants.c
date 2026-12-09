#include "interface.h"

max_nonoverlapping_intervals_d68_err_t max_nonoverlapping_intervals_d68_verify_guard(bool cond) {
    if (!cond) {
        return MAX_NONOVERLAPPING_INTERVALS_D68_ERR_INVARIANT;
    }
    return MAX_NONOVERLAPPING_INTERVALS_D68_OK;
}
