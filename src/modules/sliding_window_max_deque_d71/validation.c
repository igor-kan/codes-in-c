#include "interface.h"

sliding_window_max_deque_d71_err_t sliding_window_max_deque_d71_validate_len(size_t n) {
    if (n == 0) {
        return SLIDING_WINDOW_MAX_DEQUE_D71_ERR_INVALID;
    }
    return SLIDING_WINDOW_MAX_DEQUE_D71_OK;
}
