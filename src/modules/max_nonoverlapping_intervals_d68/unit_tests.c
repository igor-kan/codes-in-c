#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(max_nonoverlapping_intervals_d68_validate_len(1) == MAX_NONOVERLAPPING_INTERVALS_D68_OK);
    int64_t unit_start[6] = {1, 3, 0, 5, 8, 5};
int64_t unit_finish[6] = {2, 4, 6, 7, 9, 9};
assert(max_nonoverlapping_intervals_d68_run(unit_start, unit_finish, 6) == 4);
assert(max_nonoverlapping_intervals_d68_dp(unit_start, unit_finish, 6) == 4);
int64_t one_start[1] = {0};
int64_t one_finish[1] = {5};
assert(max_nonoverlapping_intervals_d68_run(one_start, one_finish, 1) == 1);
assert(max_nonoverlapping_intervals_d68_run(one_start, one_finish, 0) == 0);
int64_t pile_start[3] = {0, 1, 2};
int64_t pile_finish[3] = {5, 6, 7};
assert(max_nonoverlapping_intervals_d68_run(pile_start, pile_finish, 3) == 1);
assert(max_nonoverlapping_intervals_d68_dp(pile_start, pile_finish, 3) == 1);
int64_t chain_start[3] = {0, 2, 4};
int64_t chain_finish[3] = {2, 4, 6};
assert(max_nonoverlapping_intervals_d68_run(chain_start, chain_finish, 3) == 3);
assert(max_nonoverlapping_intervals_d68_dp(chain_start, chain_finish, 3) == 3);
    assert(max_nonoverlapping_intervals_d68_verify_guard(true) == MAX_NONOVERLAPPING_INTERVALS_D68_OK);
    return 0;
}
