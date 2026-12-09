#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(dutch_national_flag_d68_validate_len(1) == DUTCH_NATIONAL_FLAG_D68_OK);
    int32_t sample[9] = {2, 0, 1, 2, 1, 0, 0, 2, 1};
dutch_national_flag_d68_partition_t part = dutch_national_flag_d68_run(sample, 9, 1);
assert(part.less_count == 3 && part.equal_count == 3 && part.greater_count == 3);
for (size_t i = 0; i < part.less_count; ++i) assert(sample[i] < 1);
for (size_t i = part.less_count; i < part.less_count + part.equal_count; ++i) assert(sample[i] == 1);
for (size_t i = part.less_count + part.equal_count; i < 9; ++i) assert(sample[i] > 1);
assert(dutch_national_flag_d68_count_less(sample, 9, 1) == 3);
int32_t empty[1] = {0};
dutch_national_flag_d68_partition_t none = dutch_national_flag_d68_run(empty, 0, 5);
assert(none.less_count == 0 && none.equal_count == 0 && none.greater_count == 0);
assert(dutch_national_flag_d68_run(NULL, 4, 0).less_count == 0);
int32_t flat[4] = {7, 7, 7, 7};
dutch_national_flag_d68_partition_t all = dutch_national_flag_d68_run(flat, 4, 7);
assert(all.equal_count == 4 && all.less_count == 0 && all.greater_count == 0);
int32_t rising[5] = {-2, -1, 0, 1, 2};
dutch_national_flag_d68_partition_t mid = dutch_national_flag_d68_run(rising, 5, 0);
assert(mid.less_count == 2 && mid.equal_count == 1 && mid.greater_count == 2);
    assert(dutch_national_flag_d68_verify_guard(true) == DUTCH_NATIONAL_FLAG_D68_OK);
    return 0;
}
