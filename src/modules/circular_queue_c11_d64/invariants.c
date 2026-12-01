#include "interface.h"

circular_queue_c11_d64_err_t circular_queue_c11_d64_verify_guard(bool cond) {
    if (!cond) {
        return CIRCULAR_QUEUE_C11_D64_ERR_INVARIANT;
    }
    return CIRCULAR_QUEUE_C11_D64_OK;
}
