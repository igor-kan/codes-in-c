#include "interface.h"
#include <math.h>
#include <string.h>

uint32_t crc32_ieee_d1224(uint32_t init, const uint8_t* data, size_t n) {
    uint32_t crc = ~init;
    for (size_t i = 0; i < n; ++i) {
        crc ^= data[i];
        for (int b = 0; b < 8; ++b) {
            uint32_t mask = -(crc & 1U);
            crc = (crc >> 1) ^ (0xedb88320U & mask);
        }
    }
    return ~crc;
}
