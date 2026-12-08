#include "interface.h"

welford_stats_c11_d66_err_t welford_stats_c11_d66_validate_len(size_t n) {
    if (n == 0) {
        return WELFORD_STATS_C11_D66_ERR_INVALID;
    }
    return WELFORD_STATS_C11_D66_OK;
}
