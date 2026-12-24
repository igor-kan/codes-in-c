#ifndef FLETCHER32_CSUM_D1224_TYPES_H
#define FLETCHER32_CSUM_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint16_t s1;
    uint16_t s2;
} fletcher32_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} fletcher32_csum_d1224_meta_t;

#endif /* FLETCHER32_CSUM_D1224_TYPES_H */
