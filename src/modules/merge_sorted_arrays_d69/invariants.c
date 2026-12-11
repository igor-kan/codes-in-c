#include "interface.h"

merge_sorted_arrays_d69_err_t merge_sorted_arrays_d69_verify_guard(bool cond) {
    if (!cond) {
        return MERGE_SORTED_ARRAYS_D69_ERR_INVARIANT;
    }
    return MERGE_SORTED_ARRAYS_D69_OK;
}
