#include "interface.h"

floyd_cycle_detect_c11_d62_err_t floyd_cycle_detect_c11_d62_verify_guard(bool cond) {
    if (!cond) {
        return FLOYD_CYCLE_DETECT_C11_D62_ERR_INVARIANT;
    }
    return FLOYD_CYCLE_DETECT_C11_D62_OK;
}
