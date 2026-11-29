#ifndef CLOCK_PAGE_REPLACEMENT_C11_D62_TYPES_H
#define CLOCK_PAGE_REPLACEMENT_C11_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define CLOCK_MAX_FRAMES 64

typedef struct {
    size_t frames;
    uint32_t pages[CLOCK_MAX_FRAMES];
    uint8_t ref_bit[CLOCK_MAX_FRAMES];
    size_t hand;
    size_t used;
    size_t faults;
    size_t hits;
} clock_cache_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} clock_page_replacement_c11_d62_meta_t;

#endif /* CLOCK_PAGE_REPLACEMENT_C11_D62_TYPES_H */
