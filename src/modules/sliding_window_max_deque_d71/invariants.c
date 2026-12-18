#include "interface.h"

sliding_window_max_deque_d71_err_t sliding_window_max_deque_d71_verify_guard(bool cond) {
    if (!cond) {
        return SLIDING_WINDOW_MAX_DEQUE_D71_ERR_INVARIANT;
    }
    return SLIDING_WINDOW_MAX_DEQUE_D71_OK;
}
