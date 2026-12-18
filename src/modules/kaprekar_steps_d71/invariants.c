#include "interface.h"

kaprekar_steps_d71_err_t kaprekar_steps_d71_verify_guard(bool cond) {
    if (!cond) {
        return KAPREKAR_STEPS_D71_ERR_INVARIANT;
    }
    return KAPREKAR_STEPS_D71_OK;
}
