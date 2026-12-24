#include "interface.h"
#include <math.h>
#include <string.h>

uint32_t fletcher32_d1224(const uint16_t* data, size_t n) {
    uint32_t c0 = 0U, c1 = 0U;
    for (size_t i = 0; i < n; ++i) {
        c0 = (c0 + data[i]) % 65535U;
        c1 = (c1 + c0) % 65535U;
    }
    return (c1 << 16) | c0;
}
