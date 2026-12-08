#include "interface.h"

gray_code_reflected_d67_err_t gray_code_reflected_d67_validate_len(size_t n) {
    if (n == 0) {
        return GRAY_CODE_REFLECTED_D67_ERR_INVALID;
    }
    return GRAY_CODE_REFLECTED_D67_OK;
}
