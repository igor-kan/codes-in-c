#include "interface.h"

three_sum_triplets_count_d73_err_t three_sum_triplets_count_d73_validate_len(size_t n) {
    if (n == 0) {
        return THREE_SUM_TRIPLETS_COUNT_D73_ERR_INVALID;
    }
    return THREE_SUM_TRIPLETS_COUNT_D73_OK;
}
