#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(adler32_roll_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t s[6] = {'a','b','c','d','e','f'};
    uint32_t w0 = adler32_bytes_d1223(s, 4);
    uint32_t w1 = adler32_roll_d1223(w0, 4, s[0], s[4]);
    assert(w1 == adler32_bytes_d1223(s + 1, 4));
    return 0;
}
