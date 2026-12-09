#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(catalan_dp_d68_validate_len(1) == CATALAN_DP_D68_OK);
    assert(catalan_dp_d68_run(0) == 1);
assert(catalan_dp_d68_run(1) == 1);
assert(catalan_dp_d68_run(2) == 2);
assert(catalan_dp_d68_run(3) == 5);
assert(catalan_dp_d68_run(4) == 14);
assert(catalan_dp_d68_run(5) == 42);
assert(catalan_dp_d68_run(10) == 16796);
assert(catalan_dp_d68_run(-1) == 0);
assert(catalan_dp_d68_run(40) == 0);
assert(catalan_dp_d68_binomial(40) == 0);
for (int32_t n = 0; n <= 20; ++n) {
    assert(catalan_dp_d68_run(n) == catalan_dp_d68_binomial(n));
}
    assert(catalan_dp_d68_verify_guard(true) == CATALAN_DP_D68_OK);
    return 0;
}
