#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(move_zeroes_stable_d71_validate_len(1) == MOVE_ZEROES_STABLE_D71_OK);
    int32_t a[5] = {0, 1, 0, 3, 12};
move_zeroes_stable_d71_report_t r1 = move_zeroes_stable_d71_compact(a, 5U);
assert(r1.kept == 3U && r1.moved == 2U);
int32_t e1[5] = {1, 3, 12, 0, 0};
assert(memcmp(a, e1, sizeof(a)) == 0);
int32_t all_zero[3] = {0, 0, 0};
move_zeroes_stable_d71_report_t r2 = move_zeroes_stable_d71_compact(all_zero, 3U);
assert(r2.kept == 0U && r2.moved == 3U && all_zero[0] == 0 && all_zero[2] == 0);
int32_t no_zero[3] = {1, 2, 3};
move_zeroes_stable_d71_report_t r3 = move_zeroes_stable_d71_compact(no_zero, 3U);
assert(r3.kept == 3U && r3.moved == 0U && no_zero[0] == 1 && no_zero[2] == 3);
int32_t mixed[5] = {-1, 0, -1, 0, 2};
move_zeroes_stable_d71_report_t r4 = move_zeroes_stable_d71_compact(mixed, 5U);
int32_t e4[5] = {-1, -1, 2, 0, 0};
assert(r4.kept == 3U && r4.moved == 2U);
assert(memcmp(mixed, e4, sizeof(mixed)) == 0);
int32_t ref_out[8];
assert(move_zeroes_stable_d71_reference(a, 5U, ref_out, 8U) == 3U);
assert(memcmp(ref_out, e1, sizeof(e1)) == 0);
assert(move_zeroes_stable_d71_compact(NULL, 5U).kept == 0U);
assert(move_zeroes_stable_d71_reference(a, 5U, ref_out, 2U) == 0U);
    assert(move_zeroes_stable_d71_verify_guard(true) == MOVE_ZEROES_STABLE_D71_OK);
    return 0;
}
