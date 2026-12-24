#include "interface.h"

delta_zigzag_d1224_err_t delta_zigzag_d1224_validate_len(size_t n) {
    if (n == 0) {
        return DELTA_ZIGZAG_D1224_ERR_INVALID;
    }
    return DELTA_ZIGZAG_D1224_OK;
}
