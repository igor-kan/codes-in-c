#include "interface.h"

dutch_national_flag_d68_err_t dutch_national_flag_d68_validate_len(size_t n) {
    if (n == 0) {
        return DUTCH_NATIONAL_FLAG_D68_ERR_INVALID;
    }
    return DUTCH_NATIONAL_FLAG_D68_OK;
}
