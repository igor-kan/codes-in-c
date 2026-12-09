#include "interface.h"

collatz_stopping_time_d68_err_t collatz_stopping_time_d68_validate_len(size_t n) {
    if (n == 0) {
        return COLLATZ_STOPPING_TIME_D68_ERR_INVALID;
    }
    return COLLATZ_STOPPING_TIME_D68_OK;
}
