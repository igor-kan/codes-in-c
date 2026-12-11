#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(popcount_kernighan_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 69030003ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint32_t value = (uint32_t)(state & 0xFFFFFFFFULL);
    popcount_kernighan_d69_report_t measured = popcount_kernighan_d69_count(value);
    assert(measured.bits == popcount_kernighan_d69_naive(value));
    assert(measured.bits <= 32U);
    assert(measured.value == value);
}
    return 0;
}
