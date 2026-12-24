#include "interface.h"

heapsort_inplace_d1224_err_t heapsort_inplace_d1224_validate_len(size_t n) {
    if (n == 0) {
        return HEAPSORT_INPLACE_D1224_ERR_INVALID;
    }
    return HEAPSORT_INPLACE_D1224_OK;
}
