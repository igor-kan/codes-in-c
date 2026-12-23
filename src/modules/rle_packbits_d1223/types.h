#ifndef RLE_PACKBITS_D1223_TYPES_H
#define RLE_PACKBITS_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t encoded_len;
    size_t decoded_len;
} rle_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} rle_packbits_d1223_meta_t;

#endif /* RLE_PACKBITS_D1223_TYPES_H */
