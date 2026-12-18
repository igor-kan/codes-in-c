#include "interface.h"

move_zeroes_stable_d71_err_t move_zeroes_stable_d71_verify_guard(bool cond) {
    if (!cond) {
        return MOVE_ZEROES_STABLE_D71_ERR_INVARIANT;
    }
    return MOVE_ZEROES_STABLE_D71_OK;
}
