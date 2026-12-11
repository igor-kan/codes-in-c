#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(lower_upper_bound_d69_validate_len(1) == LOWER_UPPER_BOUND_D69_OK);
    int32_t sample[6] = {1, 2, 2, 2, 3, 5};
lower_upper_bound_d69_result_t hit = lower_upper_bound_d69_search(sample, 6, 2);
assert(hit.lower == 1 && hit.upper == 4 && hit.found == 1);
lower_upper_bound_d69_result_t low = lower_upper_bound_d69_search(sample, 6, 0);
assert(low.lower == 0 && low.upper == 0 && low.found == 0);
lower_upper_bound_d69_result_t high = lower_upper_bound_d69_search(sample, 6, 6);
assert(high.lower == 6 && high.upper == 6 && high.found == 0);
lower_upper_bound_d69_result_t none = lower_upper_bound_d69_search(NULL, 0, 3);
assert(none.lower == 0 && none.upper == 0 && none.found == 0);
int32_t single[1] = {7};
assert(lower_upper_bound_d69_search(single, 1, 7).found == 1);
assert(lower_upper_bound_d69_search(single, 1, 8).lower == 1);
assert(lower_upper_bound_d69_linear_lower(sample, 6, 3) == 4);
    assert(lower_upper_bound_d69_verify_guard(true) == LOWER_UPPER_BOUND_D69_OK);
    return 0;
}
