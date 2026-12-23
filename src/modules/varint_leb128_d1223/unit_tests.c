#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(varint_leb128_d1223_validate_len(1) == VARINT_LEB128_D1223_OK);
    uint8_t buf[16]; uint64_t v = 0; size_t used = 0;
    size_t nw = uleb128_enc_d1223(624485ULL, buf, 16);
    assert(nw == 3 && buf[0] == 0xe5 && buf[1] == 0x8e && buf[2] == 0x26);
    assert(uleb128_dec_d1223(buf, nw, &v, &used) && v == 624485ULL && used == 3);
    assert(varint_leb128_d1223_verify_guard(true) == VARINT_LEB128_D1223_OK);
    return 0;
}
