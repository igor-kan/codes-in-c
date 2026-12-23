#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(geometric_sum_mod_d73_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 73014004ULL;
    for (int trial = 0; trial < 180; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t a = state % 51ULL;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t n = state % 41ULL;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t mod = 1ULL + (state % 1000ULL);
        geometric_sum_mod_d73_report_t rep = geometric_sum_mod_d73_sum(a, n, mod);
        uint64_t slow = geometric_sum_mod_d73_reference(a, n, mod);
        assert(rep.valid && rep.sum == slow);
        assert(rep.sum < mod);
        if (mod == 1ULL) assert(rep.sum == 0ULL);
        if (a % mod == 0ULL && n > 0ULL) assert(rep.sum == 1ULL % mod);
        geometric_sum_mod_d73_report_t bad = geometric_sum_mod_d73_sum(a, n, 0ULL);
        assert(!bad.valid);
    }
    uint64_t big = geometric_sum_mod_d73_sum(3ULL, 1000000ULL, 1000000007ULL).sum;
    assert(big < 1000000007ULL);
    return 0;
}
