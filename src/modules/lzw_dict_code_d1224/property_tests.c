#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(lzw_dict_code_d1224_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint8_t src[9] = {'T','O','B','E','O','R','N','O','T'};
    uint16_t codes[16]; uint8_t dec[16];
    size_t nc = lzw_encode_d1224(src, 9, codes, 16);
    size_t nd = lzw_decode_d1224(codes, nc, dec, 16);
    assert(nd == 9 && memcmp(src, dec, 9) == 0);
    return 0;
}
