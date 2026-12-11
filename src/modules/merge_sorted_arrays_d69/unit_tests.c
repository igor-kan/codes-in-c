#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(merge_sorted_arrays_d69_validate_len(1) == MERGE_SORTED_ARRAYS_D69_OK);
    int32_t a[3] = {1, 3, 5};
int32_t b[3] = {2, 4, 6};
int32_t out[6] = {0, 0, 0, 0, 0, 0};
merge_sorted_arrays_d69_report_t merged = merge_sorted_arrays_d69_merge(a, 3, b, 3, out, 6);
assert(merged.written == 6U && merged.ordered == 1);
for (int i = 0; i < 6; ++i) assert(out[i] == i + 1);
int32_t only_out[3] = {0, 0, 0};
merge_sorted_arrays_d69_report_t only_b = merge_sorted_arrays_d69_merge(NULL, 0, b, 3, only_out, 3);
assert(only_b.written == 3U && only_b.ordered == 1 && only_out[0] == 2);
int32_t too_small[2] = {0, 0};
assert(merge_sorted_arrays_d69_merge(a, 3, b, 3, too_small, 2).written == 0U);
int32_t dup_a[3] = {1, 1, 2};
int32_t dup_b[2] = {1, 3};
int32_t dup_out[5] = {0, 0, 0, 0, 0};
assert(merge_sorted_arrays_d69_merge(dup_a, 3, dup_b, 2, dup_out, 5).written == 5U);
assert(dup_out[0] == 1 && dup_out[2] == 1 && dup_out[4] == 3);
assert(merge_sorted_arrays_d69_merge(NULL, 0, NULL, 0, dup_out, 5).written == 0U);
    assert(merge_sorted_arrays_d69_verify_guard(true) == MERGE_SORTED_ARRAYS_D69_OK);
    return 0;
}
