#ifndef RUN_LENGTH_CODEC_C11_D64_TYPES_H
#define RUN_LENGTH_CODEC_C11_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    unsigned char value;
    uint32_t count;
} rle_run_c11_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} run_length_codec_c11_d64_meta_t;

#endif /* RUN_LENGTH_CODEC_C11_D64_TYPES_H */
