#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(murmur3_32_d1224_validate_len(1) == MURMUR3_32_D1224_OK);
    const uint8_t empty[1] = {0};
    assert(murmur3_32_d1224(empty, 0, 0U) == 0U);
    assert(murmur3_32_d1224(empty, 0, 1U) == 0x514e28b7U);
    assert(murmur3_32_d1224_verify_guard(true) == MURMUR3_32_D1224_OK);
    return 0;
}
