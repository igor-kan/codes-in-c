#include "interface.h"

merge_sorted_arrays_d69_err_t merge_sorted_arrays_d69_validate_len(size_t n) {
    if (n == 0) {
        return MERGE_SORTED_ARRAYS_D69_ERR_INVALID;
    }
    return MERGE_SORTED_ARRAYS_D69_OK;
}
