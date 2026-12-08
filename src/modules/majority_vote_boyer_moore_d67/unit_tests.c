#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(majority_vote_boyer_moore_d67_validate_len(1) == MAJORITY_VOTE_BOYER_MOORE_D67_OK);
    int32_t sample[7] = {3, 3, 4, 2, 3, 3, 3};
majority_vote_boyer_moore_d67_result_t majority = majority_vote_boyer_moore_d67_run(sample, 7);
assert(majority.has_majority);
assert(majority.value == 3 && majority.count == 5);
assert(majority_vote_boyer_moore_d67_bruteforce(sample, 7) == 3);
int32_t none[4] = {1, 2, 3, 4};
assert(!majority_vote_boyer_moore_d67_run(none, 4).has_majority);
assert(majority_vote_boyer_moore_d67_bruteforce(none, 4) == -1);
assert(!majority_vote_boyer_moore_d67_run(NULL, 0).has_majority);
int32_t singleton[1] = {7};
assert(majority_vote_boyer_moore_d67_run(singleton, 1).value == 7);
int32_t split[4] = {1, 2, 1, 2};
assert(!majority_vote_boyer_moore_d67_run(split, 4).has_majority);
int32_t pair[2] = {9, 9};
assert(majority_vote_boyer_moore_d67_run(pair, 2).count == 2);
    assert(majority_vote_boyer_moore_d67_verify_guard(true) == MAJORITY_VOTE_BOYER_MOORE_D67_OK);
    return 0;
}
