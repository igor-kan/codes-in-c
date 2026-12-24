#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(delta_zigzag_d1224_validate_len(1) == DELTA_ZIGZAG_D1224_OK);
    const int64_t ts[5] = {1000, 1002, 1001, 1005, 1003};
    uint8_t enc[32]; int64_t dec[5];
    size_t nb = dz_encode_d1224(ts, 5, enc, 32);
    size_t nd = dz_decode_d1224(enc, nb, dec, 5);
    assert(nd == 5 && memcmp(ts, dec, sizeof(ts)) == 0);
    assert(delta_zigzag_d1224_verify_guard(true) == DELTA_ZIGZAG_D1224_OK);
    return 0;
}
