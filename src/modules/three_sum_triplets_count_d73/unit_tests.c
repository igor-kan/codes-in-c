#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(three_sum_triplets_count_d73_validate_len(1) == THREE_SUM_TRIPLETS_COUNT_D73_OK);
    int64_t a1[6] = {-1, 0, 1, 2, -1, -4};
    three_sum_triplets_count_d73_report_t r1 = three_sum_triplets_count_d73_count(a1, 6U, 0);
    assert(r1.valid && r1.count == 3 && r1.n == 6U);
    assert(three_sum_triplets_count_d73_bruteforce(a1, 6U, 0) == 3);
    int64_t zeros[4] = {0, 0, 0, 0};
    assert(three_sum_triplets_count_d73_count(zeros, 4U, 0).count == 4);
    assert(three_sum_triplets_count_d73_bruteforce(zeros, 4U, 0) == 4);
    int64_t two[2] = {1, 2};
    assert(three_sum_triplets_count_d73_count(two, 2U, 3).count == 0);
    assert(three_sum_triplets_count_d73_count(two, 0U, 0).valid);
    assert(!three_sum_triplets_count_d73_count(NULL, 4U, 0).valid);
    int64_t dup[5] = {1, 1, 1, 2, 2};
    assert(three_sum_triplets_count_d73_count(dup, 5U, 4).count == 6);
    assert(three_sum_triplets_count_d73_bruteforce(dup, 5U, 4) == 6);
    assert(three_sum_triplets_count_d73_verify_guard(true) == THREE_SUM_TRIPLETS_COUNT_D73_OK);
    return 0;
}
