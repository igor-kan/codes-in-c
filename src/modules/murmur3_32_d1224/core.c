#include "interface.h"
#include <math.h>
#include <string.h>

static uint32_t rotl32_m(uint32_t x, int r) { return (x << r) | (x >> (32 - r)); }
uint32_t murmur3_32_d1224(const uint8_t* data, size_t len, uint32_t seed) {
    uint32_t h = seed;
    size_t nblocks = len / 4U;
    for (size_t i = 0; i < nblocks; ++i) {
        const uint8_t* p = data + i * 4U;
        uint32_t k = (uint32_t)p[0] | ((uint32_t)p[1]<<8) | ((uint32_t)p[2]<<16) | ((uint32_t)p[3]<<24);
        k *= 0xcc9e2d51U; k = rotl32_m(k, 15); k *= 0x1b873593U;
        h ^= k; h = rotl32_m(h, 13); h = h * 5U + 0xe6546b64U;
    }
    const uint8_t* tail = data + nblocks * 4U;
    uint32_t k1 = 0U;
    switch (len & 3U) {
        case 3: k1 ^= (uint32_t)tail[2] << 16; /* fallthrough */
        case 2: k1 ^= (uint32_t)tail[1] << 8;  /* fallthrough */
        case 1: k1 ^= (uint32_t)tail[0];
                k1 *= 0xcc9e2d51U; k1 = rotl32_m(k1, 15); k1 *= 0x1b873593U; h ^= k1;
                break;
        default: break;
    }
    h ^= (uint32_t)len;
    h ^= h >> 16; h *= 0x85ebca6bU;
    h ^= h >> 13; h *= 0xc2b2ae35U;
    h ^= h >> 16;
    return h;
}
