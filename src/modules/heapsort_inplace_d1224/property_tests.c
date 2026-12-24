#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(heapsort_inplace_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    int64_t a[6] = {-5, -1, -10, 0, 5, -1};
    heapsort_i64_d1224(a, 6);
    assert(a[0] == -10 && a[5] == 5);
    return 0;
}
