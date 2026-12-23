#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(rle_packbits_d1223_validate_len(1) == RLE_PACKBITS_D1223_OK);
    const uint8_t src[10] = {'A','A','A','A','B','C','D','E','E','E'};
    uint8_t enc[32], dec[32]; size_t nd = 0;
    size_t ne = packbits_enc_d1223(src, 10, enc, 32);
    assert(ne < 10 && packbits_dec_d1223(enc, ne, dec, 32, &nd) && nd == 10 && memcmp(src, dec, 10) == 0);
    assert(rle_packbits_d1223_verify_guard(true) == RLE_PACKBITS_D1223_OK);
    return 0;
}
