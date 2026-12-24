#include "interface.h"
#include <math.h>
#include <string.h>

uint32_t pcg32_next_d1224(pcg32_rng_t* r) {
    uint64_t old = r->state;
    r->state = old * 6364136223846793005ULL + r->inc;
    uint32_t xorsh = (uint32_t)(((old >> 18) ^ old) >> 27);
    uint32_t rot = (uint32_t)(old >> 59);
    return (xorsh >> rot) | (xorsh << ((-rot) & 31U));
}
void pcg32_seed_d1224(pcg32_rng_t* r, uint64_t seed, uint64_t seq) {
    r->state = 0ULL; r->inc = (seq << 1) | 1ULL;
    (void)pcg32_next_d1224(r);
    r->state += seed;
    (void)pcg32_next_d1224(r);
}
uint32_t pcg32_bound_d1224(pcg32_rng_t* r, uint32_t bound) {
    uint32_t thresh = (-bound) % bound;
    for (;;) {
        uint32_t x = pcg32_next_d1224(r);
        if (x >= thresh) return x % bound;
    }
}
