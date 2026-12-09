#include "interface.h"

dutch_national_flag_d68_err_t dutch_national_flag_d68_verify_guard(bool cond) {
    if (!cond) {
        return DUTCH_NATIONAL_FLAG_D68_ERR_INVARIANT;
    }
    return DUTCH_NATIONAL_FLAG_D68_OK;
}
