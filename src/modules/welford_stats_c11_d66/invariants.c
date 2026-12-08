#include "interface.h"

welford_stats_c11_d66_err_t welford_stats_c11_d66_verify_guard(bool cond) {
    if (!cond) {
        return WELFORD_STATS_C11_D66_ERR_INVARIANT;
    }
    return WELFORD_STATS_C11_D66_OK;
}
