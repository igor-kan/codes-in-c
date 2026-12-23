#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(varint_leb128_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    int64_t tests[5] = {0, -1, 1, -123456789LL, 9876543210LL};
    for (int i = 0; i < 5; ++i) {
        uint8_t b[16]; uint64_t dec = 0; size_t used = 0;
        size_t nw = uleb128_enc_d1223(zigzag_enc_d1223(tests[i]), b, 16);
        assert(uleb128_dec_d1223(b, nw, &dec, &used) && zigzag_dec_d1223(dec) == tests[i]);
    }
    return 0;
}
