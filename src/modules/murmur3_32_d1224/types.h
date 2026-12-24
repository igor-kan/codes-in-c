#ifndef MURMUR3_32_D1224_TYPES_H
#define MURMUR3_32_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t seed;
    uint32_t hash;
} mm3_out_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} murmur3_32_d1224_meta_t;

#endif /* MURMUR3_32_D1224_TYPES_H */
