#include "interface.h"

mo_range_distinct_c11_d63_err_t mo_range_distinct_c11_d63_validate_len(size_t n) {
    if (n == 0) {
        return MO_RANGE_DISTINCT_C11_D63_ERR_INVALID;
    }
    return MO_RANGE_DISTINCT_C11_D63_OK;
}
