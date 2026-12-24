#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(pcg32_prng_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    pcg32_rng_t r; pcg32_seed_d1224(&r, 7ULL, 11ULL);
    for (int i = 0; i < 32; ++i) assert(pcg32_bound_d1224(&r, 10U) < 10U);
    return 0;
}
