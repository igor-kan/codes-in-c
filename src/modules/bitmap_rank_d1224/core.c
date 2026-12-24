#include "interface.h"
#include <math.h>
#include <string.h>

static size_t pop64(uint64_t x) {
    x = x - ((x >> 1) & 0x5555555555555555ULL);
    x = (x & 0x3333333333333333ULL) + ((x >> 2) & 0x3333333333333333ULL);
    return (size_t)((((x + (x >> 4)) & 0x0f0f0f0f0f0f0f0fULL) * 0x0101010101010101ULL) >> 56);
}
void bv512_set_d1224(bv512_t* bv, size_t idx) {
    if (idx < 512U) bv->words[idx >> 6] |= 1ULL << (idx & 63U);
}
size_t bv512_rank1_d1224(const bv512_t* bv, size_t pos) {
    size_t w = pos >> 6, b = pos & 63U, cnt = 0;
    for (size_t i = 0; i < w && i < 8U; ++i) cnt += pop64(bv->words[i]);
    if (w < 8U && b > 0U) cnt += pop64(bv->words[w] & ((1ULL << b) - 1ULL));
    return cnt;
}
int bv512_select1_d1224(const bv512_t* bv, size_t k) {
    for (size_t w = 0; w < 8U; ++w) {
        size_t pc = pop64(bv->words[w]);
        if (k < pc) {
            uint64_t x = bv->words[w];
            for (int b = 0; b < 64; ++b) {
                if ((x >> b) & 1ULL) { if (k == 0U) return (int)(w * 64U + (size_t)b); --k; }
            }
        }
        k -= pc;
    }
    return -1;
}
