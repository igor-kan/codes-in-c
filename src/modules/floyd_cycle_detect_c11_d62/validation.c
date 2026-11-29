#include "interface.h"

floyd_cycle_detect_c11_d62_err_t floyd_cycle_detect_c11_d62_validate_len(size_t n) {
    if (n == 0) {
        return FLOYD_CYCLE_DETECT_C11_D62_ERR_INVALID;
    }
    return FLOYD_CYCLE_DETECT_C11_D62_OK;
}
