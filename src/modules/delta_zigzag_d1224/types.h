#ifndef DELTA_ZIGZAG_D1224_TYPES_H
#define DELTA_ZIGZAG_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t bytes;
    size_t count;
} dz_meta_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} delta_zigzag_d1224_meta_t;

#endif /* DELTA_ZIGZAG_D1224_TYPES_H */
