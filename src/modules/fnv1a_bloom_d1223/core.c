#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t fnv_mix(uint64_t k) {
    uint64_t h = 14695981039346656037ULL;
    for (int i = 0; i < 8; ++i) { h ^= (k >> (i * 8)) & 0xffULL; h *= 1099511628211ULL; }
    return h;
}
static uint64_t sp_mix(uint64_t z) {
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}
void bloom512_init_d1223(bloom512_t* bf, uint32_t probes) {
    memset(bf->words, 0, sizeof(bf->words));
    bf->probes = probes > 0U ? probes : 4U;
}
void bloom512_add_d1223(bloom512_t* bf, uint64_t key) {
    uint64_t h1 = fnv_mix(key), h2 = sp_mix(key) | 1ULL;
    for (uint32_t i = 0; i < bf->probes; ++i) {
        size_t bit = (size_t)((h1 + i * h2) & 511ULL);
        bf->words[bit >> 6] |= 1ULL << (bit & 63U);
    }
}
bool bloom512_test_d1223(const bloom512_t* bf, uint64_t key) {
    uint64_t h1 = fnv_mix(key), h2 = sp_mix(key) | 1ULL;
    for (uint32_t i = 0; i < bf->probes; ++i) {
        size_t bit = (size_t)((h1 + i * h2) & 511ULL);
        if ((bf->words[bit >> 6] & (1ULL << (bit & 63U))) == 0ULL) return false;
    }
    return true;
}
