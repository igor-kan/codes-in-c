#ifndef MTF_TRANSFORM_CODEC_C11_D63_TYPES_H
#define MTF_TRANSFORM_CODEC_C11_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define MTF_TABLE_SIZE 256

typedef struct {
    int32_t code_count;
    uint32_t checksum;
} mtf_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} mtf_transform_codec_c11_d63_meta_t;

#endif /* MTF_TRANSFORM_CODEC_C11_D63_TYPES_H */
