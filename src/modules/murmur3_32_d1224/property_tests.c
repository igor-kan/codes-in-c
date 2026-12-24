#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(murmur3_32_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t a[4] = {1,2,3,4}, b[4] = {1,2,3,5};
    assert(murmur3_32_d1224(a, 4, 42U) != murmur3_32_d1224(b, 4, 42U));
    return 0;
}
