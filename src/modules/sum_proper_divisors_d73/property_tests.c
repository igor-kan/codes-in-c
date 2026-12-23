#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(sum_proper_divisors_d73_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 73015005ULL;
    for (int trial = 0; trial < 180; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t n = state % 3001ULL;
        sum_proper_divisors_d73_report_t rep = sum_proper_divisors_d73_sum(n);
        uint64_t slow = sum_proper_divisors_d73_reference(n);
        assert(rep.valid && rep.n == n);
        assert(rep.sum == slow);
        if (n <= 1ULL) assert(rep.sum == 0ULL);
        if (n >= 2ULL) assert(rep.sum >= 1ULL);
    }
    return 0;
}
