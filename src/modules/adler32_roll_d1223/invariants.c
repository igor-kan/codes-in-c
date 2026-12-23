#include "interface.h"

adler32_roll_d1223_err_t adler32_roll_d1223_verify_guard(bool cond) {
    if (!cond) {
        return ADLER32_ROLL_D1223_ERR_INVARIANT;
    }
    return ADLER32_ROLL_D1223_OK;
}
