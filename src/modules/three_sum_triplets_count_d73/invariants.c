#include "interface.h"

three_sum_triplets_count_d73_err_t three_sum_triplets_count_d73_verify_guard(bool cond) {
    if (!cond) {
        return THREE_SUM_TRIPLETS_COUNT_D73_ERR_INVARIANT;
    }
    return THREE_SUM_TRIPLETS_COUNT_D73_OK;
}
