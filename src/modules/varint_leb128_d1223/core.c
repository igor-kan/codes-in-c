#include "interface.h"
#include <math.h>
#include <string.h>

size_t uleb128_enc_d1223(uint64_t v, uint8_t* out, size_t cap) {
    size_t w = 0;
    do {
        if (w >= cap) return 0;
        uint8_t byte = (uint8_t)(v & 0x7fU);
        v >>= 7;
        if (v != 0ULL) byte |= 0x80U;
        out[w++] = byte;
    } while (v != 0ULL);
    return w;
}
bool uleb128_dec_d1223(const uint8_t* in, size_t n, uint64_t* out, size_t* consumed) {
    uint64_t res = 0ULL;
    int shift = 0;
    for (size_t i = 0; i < n; ++i) {
        if (shift >= 64) return false;
        uint8_t b = in[i];
        res |= ((uint64_t)(b & 0x7fU)) << shift;
        if ((b & 0x80U) == 0U) { *out = res; *consumed = i + 1U; return true; }
        shift += 7;
    }
    return false;
}
uint64_t zigzag_enc_d1223(int64_t x) { return ((uint64_t)x << 1) ^ (uint64_t)(x >> 63); }
int64_t zigzag_dec_d1223(uint64_t u) { return (int64_t)((u >> 1) ^ (~(u & 1ULL) + 1ULL)); }
