#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(crc32_ieee_d1224_validate_len(1) == CRC32_IEEE_D1224_OK);
    const uint8_t v[9] = {'1','2','3','4','5','6','7','8','9'};
    assert(crc32_ieee_d1224(0U, v, 9) == 0xcbf43926U);
    assert(crc32_ieee_d1224_verify_guard(true) == CRC32_IEEE_D1224_OK);
    return 0;
}
