#include "interface.h"
#include <math.h>
#include <string.h>

uint32_t adler32_bytes_d1223(const uint8_t* data, size_t n) {
    uint32_t a = 1U, b = 0U;
    for (size_t i = 0; i < n; ++i) {
        a = (a + data[i]) % 65521U;
        b = (b + a) % 65521U;
    }
    return (b << 16) | a;
}
uint32_t adler32_roll_d1223(uint32_t prev, size_t win_len, uint8_t out_b, uint8_t in_b) {
    uint32_t a = prev & 0xffffU;
    uint32_t b = (prev >> 16) & 0xffffU;
    a = (a + 65521U - out_b + in_b) % 65521U;
    b = (b + 65521U - (uint32_t)((win_len * (uint32_t)out_b) % 65521U) + a - 1U) % 65521U;
    return (b << 16) | a;
}
