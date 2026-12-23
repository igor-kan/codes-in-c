#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(fletcher64_csum_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint32_t w[3] = {10, 20, 30};
    uint64_t c = fletcher64_d1223(w, 3);
    assert((c & 0xffffffffULL) == 60ULL && (c >> 32) == 100ULL);
    return 0;
}
