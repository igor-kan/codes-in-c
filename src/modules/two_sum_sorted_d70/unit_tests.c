#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(two_sum_sorted_d70_validate_len(1) == TWO_SUM_SORTED_D70_OK);
    int32_t sample[5] = {1, 2, 3, 4, 6};
two_sum_sorted_d70_result_t hit = two_sum_sorted_d70_find(sample, 5U, 6);
assert(hit.found == 1 && hit.left < hit.right);
assert((int64_t)sample[hit.left] + (int64_t)sample[hit.right] == 6LL);
assert(two_sum_sorted_d70_bruteforce(sample, 5U, 6) == 1);
assert(two_sum_sorted_d70_find(sample, 5U, 100).found == 0);
int32_t duplicates[4] = {2, 2, 3, 5};
two_sum_sorted_d70_result_t dup = two_sum_sorted_d70_find(duplicates, 4U, 4);
assert(dup.found == 1 && dup.left == 0U && dup.right == 1U);
int32_t negatives[4] = {-3, -1, 2, 4};
two_sum_sorted_d70_result_t neg = two_sum_sorted_d70_find(negatives, 4U, 1);
assert(neg.found == 1 && negatives[neg.left] + negatives[neg.right] == 1);
assert(two_sum_sorted_d70_find(NULL, 4U, 1).found == 0);
assert(two_sum_sorted_d70_find(sample, 0U, 1).found == 0);
assert(two_sum_sorted_d70_find(sample, 1U, 1).found == 0);
int32_t single[1] = {5};
assert(two_sum_sorted_d70_find(single, 1U, 10).found == 0);
assert(two_sum_sorted_d70_bruteforce(sample, 5U, 100) == 0);
    assert(two_sum_sorted_d70_verify_guard(true) == TWO_SUM_SORTED_D70_OK);
    return 0;
}
