#include "interface.h"

collatz_stopping_time_d68_err_t collatz_stopping_time_d68_verify_guard(bool cond) {
    if (!cond) {
        return COLLATZ_STOPPING_TIME_D68_ERR_INVARIANT;
    }
    return COLLATZ_STOPPING_TIME_D68_OK;
}
