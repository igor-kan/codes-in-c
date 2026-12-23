#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(rle_packbits_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t single[5] = {1, 2, 3, 4, 5};
    uint8_t enc[16], dec[16]; size_t nd = 0;
    size_t ne = packbits_enc_d1223(single, 5, enc, 16);
    assert(packbits_dec_d1223(enc, ne, dec, 16, &nd) && nd == 5 && memcmp(single, dec, 5) == 0);
    return 0;
}
