#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(collatz_stopping_time_d68_validate_len(1) == COLLATZ_STOPPING_TIME_D68_OK);
    collatz_stopping_time_d68_result_t one = collatz_stopping_time_d68_run(1);
assert(one.steps == 0 && one.peak == 1);
collatz_stopping_time_d68_result_t two = collatz_stopping_time_d68_run(2);
assert(two.steps == 1 && two.peak == 2);
collatz_stopping_time_d68_result_t three = collatz_stopping_time_d68_run(3);
assert(three.steps == 7 && three.peak == 16);
collatz_stopping_time_d68_result_t six = collatz_stopping_time_d68_run(6);
assert(six.steps == 8 && six.peak == 16);
collatz_stopping_time_d68_result_t hard = collatz_stopping_time_d68_run(27);
assert(hard.steps == 111 && hard.peak == 9232);
assert(collatz_stopping_time_d68_bruteforce(27) == 111);
assert(collatz_stopping_time_d68_run(0).steps == 0);
assert(collatz_stopping_time_d68_bruteforce(0) == 0);
assert(collatz_stopping_time_d68_bruteforce(1) == 0);
    assert(collatz_stopping_time_d68_verify_guard(true) == COLLATZ_STOPPING_TIME_D68_OK);
    return 0;
}
