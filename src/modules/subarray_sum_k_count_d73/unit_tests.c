#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(subarray_sum_k_count_d73_validate_len(1) == SUBARRAY_SUM_K_COUNT_D73_OK);
    int64_t a1[3] = {1, 2, 3};
    subarray_sum_k_count_d73_report_t r1 = subarray_sum_k_count_d73_count(a1, 3U, 3);
    assert(r1.valid && r1.count == 2 && r1.n == 3U);
    assert(subarray_sum_k_count_d73_bruteforce(a1, 3U, 3) == 2);
    int64_t zeros[3] = {0, 0, 0};
    assert(subarray_sum_k_count_d73_count(zeros, 3U, 0).count == 6);
    int64_t mixed[3] = {1, -1, 0};
    assert(subarray_sum_k_count_d73_count(mixed, 3U, 0).count == 3);
    int64_t neg[3] = {-1, -1, 1};
    assert(subarray_sum_k_count_d73_count(neg, 3U, 0).count == 1);
    assert(subarray_sum_k_count_d73_count(a1, 0U, 0).valid);
    assert(!subarray_sum_k_count_d73_count(NULL, 3U, 0).valid);
    assert(subarray_sum_k_count_d73_verify_guard(true) == SUBARRAY_SUM_K_COUNT_D73_OK);
    return 0;
}
