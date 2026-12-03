#ifndef BERLEKAMP_MASSEY_C11_D65_TYPES_H
#define BERLEKAMP_MASSEY_C11_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t order;
    uint64_t prime;
} berlekamp_summary_c11_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} berlekamp_massey_c11_d65_meta_t;

#endif /* BERLEKAMP_MASSEY_C11_D65_TYPES_H */
