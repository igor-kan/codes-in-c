#include "interface.h"

arithmetic_coding_range_d72_err_t arithmetic_coding_range_d72_validate_len(size_t n) {
    if (n == 0) {
        return ARITHMETIC_CODING_RANGE_D72_ERR_INVALID;
    }
    return ARITHMETIC_CODING_RANGE_D72_OK;
}
