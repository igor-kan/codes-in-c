#include "interface.h"

adler32_roll_d1223_err_t adler32_roll_d1223_validate_len(size_t n) {
    if (n == 0) {
        return ADLER32_ROLL_D1223_ERR_INVALID;
    }
    return ADLER32_ROLL_D1223_OK;
}
