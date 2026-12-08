#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(kadane_max_subarray_d67_validate_len(1) == KADANE_MAX_SUBARRAY_D67_OK);
    int32_t sample[9] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
kadane_max_subarray_d67_result_t result = kadane_max_subarray_d67_run(sample, 9);
assert(result.best_sum == 6);
assert(result.start == 3 && result.end == 6);
int64_t segment = 0;
for (int64_t i = result.start; i <= result.end; ++i) {
    segment += (int64_t)sample[(size_t)i];
}
assert(segment == result.best_sum);
assert(kadane_max_subarray_d67_bruteforce(sample, 9) == 6);
assert(kadane_max_subarray_d67_run(NULL, 0).best_sum == 0);
int32_t negatives[3] = {-5, -2, -3};
assert(kadane_max_subarray_d67_run(negatives, 3).best_sum == -2);
int32_t singleton[1] = {5};
kadane_max_subarray_d67_result_t one = kadane_max_subarray_d67_run(singleton, 1);
assert(one.start == 0 && one.end == 0 && one.best_sum == 5);
int32_t rising[3] = {4, 5, 6};
kadane_max_subarray_d67_result_t grow = kadane_max_subarray_d67_run(rising, 3);
assert(grow.start == 0 && grow.end == 2 && grow.best_sum == 15);
    assert(kadane_max_subarray_d67_verify_guard(true) == KADANE_MAX_SUBARRAY_D67_OK);
    return 0;
}
