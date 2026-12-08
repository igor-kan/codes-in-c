#include "interface.h"

pagerank_power_c11_d66_err_t pagerank_power_c11_d66_verify_guard(bool cond) {
    if (!cond) {
        return PAGERANK_POWER_C11_D66_ERR_INVARIANT;
    }
    return PAGERANK_POWER_C11_D66_OK;
}
