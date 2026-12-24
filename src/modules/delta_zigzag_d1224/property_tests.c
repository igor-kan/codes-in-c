#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(delta_zigzag_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const int64_t ts[4] = {-50, -40, 20, 15};
    uint8_t enc[32]; int64_t dec[4];
    size_t nb = dz_encode_d1224(ts, 4, enc, 32);
    assert(dz_decode_d1224(enc, nb, dec, 4) == 4 && dec[3] == 15);
    return 0;
}
