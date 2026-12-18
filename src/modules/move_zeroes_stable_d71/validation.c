#include "interface.h"

move_zeroes_stable_d71_err_t move_zeroes_stable_d71_validate_len(size_t n) {
    if (n == 0) {
        return MOVE_ZEROES_STABLE_D71_ERR_INVALID;
    }
    return MOVE_ZEROES_STABLE_D71_OK;
}
