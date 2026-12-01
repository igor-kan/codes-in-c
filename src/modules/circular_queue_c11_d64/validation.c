#include "interface.h"

circular_queue_c11_d64_err_t circular_queue_c11_d64_validate_len(size_t n) {
    if (n == 0) {
        return CIRCULAR_QUEUE_C11_D64_ERR_INVALID;
    }
    return CIRCULAR_QUEUE_C11_D64_OK;
}
