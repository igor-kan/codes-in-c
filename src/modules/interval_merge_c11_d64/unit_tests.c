#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(interval_merge_c11_d64_validate_len(1) == INTERVAL_MERGE_C11_D64_OK);
    interval_c11_d64_t intervals[6] = {
    {8, 10}, {1, 3}, {2, 6}, {15, 18}, {17, 20}, {19, 19}};
size_t merged = interval_merge_c11(intervals, 6);
assert(merged == 3);
assert(intervals[0].start == 1 && intervals[0].end == 6);
assert(intervals[1].start == 8 && intervals[1].end == 10);
assert(intervals[2].start == 15 && intervals[2].end == 20);
interval_c11_d64_t touching[3] = {{1, 2}, {2, 3}, {4, 5}};
assert(interval_merge_c11(touching, 3) == 2);
assert(touching[0].start == 1 && touching[0].end == 3);
assert(touching[1].start == 4 && touching[1].end == 5);
interval_c11_d64_t single[1] = {{-5, -1}};
assert(interval_merge_c11(single, 1) == 1);
assert(interval_merge_c11(intervals, 0) == 0);
    assert(interval_merge_c11_d64_verify_guard(true) == INTERVAL_MERGE_C11_D64_OK);
    return 0;
}
