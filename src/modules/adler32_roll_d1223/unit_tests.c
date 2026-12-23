#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(adler32_roll_d1223_validate_len(1) == ADLER32_ROLL_D1223_OK);
    const uint8_t s[9] = {'W','i','k','i','p','e','d','i','a'};
    assert(adler32_bytes_d1223(s, 9) == 0x11e60398U);
    assert(adler32_roll_d1223_verify_guard(true) == ADLER32_ROLL_D1223_OK);
    return 0;
}
