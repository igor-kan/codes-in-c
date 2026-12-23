#ifndef FNV1A_BLOOM_D1223_TYPES_H
#define FNV1A_BLOOM_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t words[8];
    uint32_t probes;
} bloom512_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} fnv1a_bloom_d1223_meta_t;

#endif /* FNV1A_BLOOM_D1223_TYPES_H */
