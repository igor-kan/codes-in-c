#include "interface.h"

qsort3_dutch_d1223_err_t qsort3_dutch_d1223_verify_guard(bool cond) {
    if (!cond) {
        return QSORT3_DUTCH_D1223_ERR_INVARIANT;
    }
    return QSORT3_DUTCH_D1223_OK;
}
