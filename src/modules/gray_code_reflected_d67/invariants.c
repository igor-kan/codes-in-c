#include "interface.h"

gray_code_reflected_d67_err_t gray_code_reflected_d67_verify_guard(bool cond) {
    if (!cond) {
        return GRAY_CODE_REFLECTED_D67_ERR_INVARIANT;
    }
    return GRAY_CODE_REFLECTED_D67_OK;
}
