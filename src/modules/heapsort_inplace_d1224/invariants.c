#include "interface.h"

heapsort_inplace_d1224_err_t heapsort_inplace_d1224_verify_guard(bool cond) {
    if (!cond) {
        return HEAPSORT_INPLACE_D1224_ERR_INVARIANT;
    }
    return HEAPSORT_INPLACE_D1224_OK;
}
