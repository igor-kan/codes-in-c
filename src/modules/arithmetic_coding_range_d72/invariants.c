#include "interface.h"

arithmetic_coding_range_d72_err_t arithmetic_coding_range_d72_verify_guard(bool cond) {
    if (!cond) {
        return ARITHMETIC_CODING_RANGE_D72_ERR_INVARIANT;
    }
    return ARITHMETIC_CODING_RANGE_D72_OK;
}
