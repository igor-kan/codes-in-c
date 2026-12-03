#ifndef STERN_BROCOT_SEARCH_C11_D65_TYPES_H
#define STERN_BROCOT_SEARCH_C11_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t numerator;
    uint64_t denominator;
} stern_fraction_c11_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} stern_brocot_search_c11_d65_meta_t;

#endif /* STERN_BROCOT_SEARCH_C11_D65_TYPES_H */
