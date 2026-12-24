#ifndef BITMAP_RANK_D1224_TYPES_H
#define BITMAP_RANK_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t words[8];
} bv512_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bitmap_rank_d1224_meta_t;

#endif /* BITMAP_RANK_D1224_TYPES_H */
