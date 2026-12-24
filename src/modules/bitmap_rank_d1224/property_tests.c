#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bitmap_rank_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    bv512_t bv; memset(&bv, 0, sizeof(bv));
    for (size_t i = 0; i < 10; ++i) bv512_set_d1224(&bv, i * 31U);
    for (size_t i = 0; i < 10; ++i) assert(bv512_select1_d1224(&bv, i) == (int)(i * 31U));
    return 0;
}
