#ifndef QSORT3_DUTCH_D1223_TYPES_H
#define QSORT3_DUTCH_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int lt;
    int gt;
} dnf_band_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} qsort3_dutch_d1223_meta_t;

#endif /* QSORT3_DUTCH_D1223_TYPES_H */
