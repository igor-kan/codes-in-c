#ifndef DCT_II_C11_D66_TYPES_H
#define DCT_II_C11_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int size;
    double energy;
} dct_ii_c11_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} dct_ii_c11_d66_meta_t;

#endif /* DCT_II_C11_D66_TYPES_H */
