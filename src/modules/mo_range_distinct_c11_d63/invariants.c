#include "interface.h"

mo_range_distinct_c11_d63_err_t mo_range_distinct_c11_d63_verify_guard(bool cond) {
    if (!cond) {
        return MO_RANGE_DISTINCT_C11_D63_ERR_INVARIANT;
    }
    return MO_RANGE_DISTINCT_C11_D63_OK;
}
