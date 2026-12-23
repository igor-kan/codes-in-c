#include "interface.h"
#include <math.h>
#include <string.h>

uint64_t stein_gcd_d1223(uint64_t u, uint64_t v) {
    if (u == 0ULL) return v;
    if (v == 0ULL) return u;
    int shift = 0;
    while (((u | v) & 1ULL) == 0ULL) { u >>= 1; v >>= 1; ++shift; }
    while ((u & 1ULL) == 0ULL) u >>= 1;
    do {
        while ((v & 1ULL) == 0ULL) v >>= 1;
        if (u > v) { uint64_t t = u; u = v; v = t; }
        v -= u;
    } while (v != 0ULL);
    return u << shift;
}
uint64_t safe_lcm_d1223(uint64_t u, uint64_t v) {
    if (u == 0ULL || v == 0ULL) return 0ULL;
    return (u / stein_gcd_d1223(u, v)) * v;
}
