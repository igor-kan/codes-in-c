#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(lzw_dict_code_d1224_validate_len(1) == LZW_DICT_CODE_D1224_OK);
    const uint8_t src[12] = {'A','B','A','B','A','B','A','B','A','B','A','B'};
    uint16_t codes[16]; uint8_t dec[16];
    size_t nc = lzw_encode_d1224(src, 12, codes, 16);
    size_t nd = lzw_decode_d1224(codes, nc, dec, 16);
    assert(nc < 12 && nd == 12 && memcmp(src, dec, 12) == 0);
    assert(lzw_dict_code_d1224_verify_guard(true) == LZW_DICT_CODE_D1224_OK);
    return 0;
}
