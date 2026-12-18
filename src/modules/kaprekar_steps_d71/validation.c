#include "interface.h"

kaprekar_steps_d71_err_t kaprekar_steps_d71_validate_len(size_t n) {
    if (n == 0) {
        return KAPREKAR_STEPS_D71_ERR_INVALID;
    }
    return KAPREKAR_STEPS_D71_OK;
}
