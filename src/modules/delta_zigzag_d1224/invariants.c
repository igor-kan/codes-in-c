#include "interface.h"

delta_zigzag_d1224_err_t delta_zigzag_d1224_verify_guard(bool cond) {
    if (!cond) {
        return DELTA_ZIGZAG_D1224_ERR_INVARIANT;
    }
    return DELTA_ZIGZAG_D1224_OK;
}
