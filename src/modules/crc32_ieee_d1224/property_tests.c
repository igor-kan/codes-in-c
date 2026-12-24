#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(crc32_ieee_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t d[6] = {1,2,3,4,5,6};
    uint32_t p = crc32_ieee_d1224(0U, d, 3);
    assert(crc32_ieee_d1224(p, d + 3, 3) == crc32_ieee_d1224(0U, d, 6));
    return 0;
}
