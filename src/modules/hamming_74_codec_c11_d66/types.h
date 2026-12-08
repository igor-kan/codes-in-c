#ifndef HAMMING_74_CODEC_C11_D66_TYPES_H
#define HAMMING_74_CODEC_C11_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint8_t codeword;
} hamming_74_codec_c11_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} hamming_74_codec_c11_d66_meta_t;

#endif /* HAMMING_74_CODEC_C11_D66_TYPES_H */
