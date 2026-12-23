#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(qsort3_dutch_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    int64_t dup[12] = {7,7,7,7,7,7,7,7,7,7,7,7};
    qsort3_d1223(dup, 12);
    for (int i = 0; i < 12; ++i) assert(dup[i] == 7);
    return 0;
}
