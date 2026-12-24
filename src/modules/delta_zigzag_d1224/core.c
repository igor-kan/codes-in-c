#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t zz_e(int64_t x) { return ((uint64_t)x << 1) ^ (uint64_t)(x >> 63); }
static int64_t zz_d(uint64_t u) { return (int64_t)((u >> 1) ^ (~(u & 1ULL) + 1ULL)); }
size_t dz_encode_d1224(const int64_t* vals, size_t n, uint8_t* out, size_t cap) {
    int64_t prev = 0; size_t w = 0;
    for (size_t i = 0; i < n; ++i) {
        uint64_t v = zz_e(vals[i] - prev);
        prev = vals[i];
        do {
            if (w >= cap) return 0;
            uint8_t b = (uint8_t)(v & 0x7fU); v >>= 7;
            if (v) b |= 0x80U;
            out[w++] = b;
        } while (v);
    }
    return w;
}
size_t dz_decode_d1224(const uint8_t* in, size_t len, int64_t* out, size_t cap) {
    size_t r = 0, cnt = 0; int64_t prev = 0;
    while (r < len && cnt < cap) {
        uint64_t v = 0; int sh = 0;
        while (r < len && sh < 64) {
            uint8_t b = in[r++]; v |= ((uint64_t)(b & 0x7fU)) << sh;
            if ((b & 0x80U) == 0U) break;
            sh += 7;
        }
        prev += zz_d(v);
        out[cnt++] = prev;
    }
    return cnt;
}
