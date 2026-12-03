#ifndef FAREY_SEQUENCE_C11_D65_TYPES_H
#define FAREY_SEQUENCE_C11_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t num;
    int64_t den;
} farey_fraction_c11_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} farey_sequence_c11_d65_meta_t;

#endif /* FAREY_SEQUENCE_C11_D65_TYPES_H */
