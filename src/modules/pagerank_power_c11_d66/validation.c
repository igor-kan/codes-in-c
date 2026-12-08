#include "interface.h"

pagerank_power_c11_d66_err_t pagerank_power_c11_d66_validate_len(size_t n) {
    if (n == 0) {
        return PAGERANK_POWER_C11_D66_ERR_INVALID;
    }
    return PAGERANK_POWER_C11_D66_OK;
}
