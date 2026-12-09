#include "interface.h"

max_nonoverlapping_intervals_d68_err_t max_nonoverlapping_intervals_d68_validate_len(size_t n) {
    if (n == 0) {
        return MAX_NONOVERLAPPING_INTERVALS_D68_ERR_INVALID;
    }
    return MAX_NONOVERLAPPING_INTERVALS_D68_OK;
}
