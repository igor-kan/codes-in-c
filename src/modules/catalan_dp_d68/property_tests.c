#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(catalan_dp_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t previous = 0;
for (int32_t n = 0; n <= 36; ++n) {
    uint64_t value = catalan_dp_d68_run(n);
    assert(value == catalan_dp_d68_binomial(n));
    if (n == 0) {
        assert(value == 1);
    } else {
        assert(value >= previous);
        if (n >= 2) assert(value > previous);
    }
    previous = value;
}
    return 0;
}
