#ifndef FNV1A_64_HASH_D1224_TYPES_H
#define FNV1A_64_HASH_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t state;
} fnv64_ctx_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} fnv1a_64_hash_d1224_meta_t;

#endif /* FNV1A_64_HASH_D1224_TYPES_H */
