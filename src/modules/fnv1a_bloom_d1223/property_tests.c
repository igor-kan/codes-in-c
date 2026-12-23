#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(fnv1a_bloom_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    bloom512_t bf; bloom512_init_d1223(&bf, 5U);
    for (uint64_t k = 1; k <= 30; ++k) bloom512_add_d1223(&bf, k * 17ULL);
    for (uint64_t k = 1; k <= 30; ++k) assert(bloom512_test_d1223(&bf, k * 17ULL));
    return 0;
}
