#include "interface.h"

qsort3_dutch_d1223_err_t qsort3_dutch_d1223_validate_len(size_t n) {
    if (n == 0) {
        return QSORT3_DUTCH_D1223_ERR_INVALID;
    }
    return QSORT3_DUTCH_D1223_OK;
}
