#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(fletcher32_csum_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint16_t x[3] = {10, 20, 30};
    uint32_t h = fletcher32_d1224(x, 3);
    assert((h & 0xffffU) == 60U && (h >> 16) == 100U);
    return 0;
}
