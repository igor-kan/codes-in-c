#ifndef HAAR_WAVELET_C11_D66_TYPES_H
#define HAAR_WAVELET_C11_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int size;
    int levels;
} haar_wavelet_c11_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} haar_wavelet_c11_d66_meta_t;

#endif /* HAAR_WAVELET_C11_D66_TYPES_H */
