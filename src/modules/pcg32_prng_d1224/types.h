#ifndef PCG32_PRNG_D1224_TYPES_H
#define PCG32_PRNG_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t state;
    uint64_t inc;
} pcg32_rng_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} pcg32_prng_d1224_meta_t;

#endif /* PCG32_PRNG_D1224_TYPES_H */
