#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(fnv1a_64_hash_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t a[1] = {'a'}, b[1] = {'b'};
    assert(fnv1a_64_d1224(a, 1) != fnv1a_64_d1224(b, 1));
    return 0;
}
