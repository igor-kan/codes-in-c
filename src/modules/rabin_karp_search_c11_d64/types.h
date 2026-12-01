#ifndef RABIN_KARP_SEARCH_C11_D64_TYPES_H
#define RABIN_KARP_SEARCH_C11_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t position;
} rk_match_c11_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} rabin_karp_search_c11_d64_meta_t;

#endif /* RABIN_KARP_SEARCH_C11_D64_TYPES_H */
