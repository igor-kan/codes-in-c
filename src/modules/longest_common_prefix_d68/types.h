#ifndef LONGEST_COMMON_PREFIX_D68_TYPES_H
#define LONGEST_COMMON_PREFIX_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t length;
    size_t members;
} longest_common_prefix_d68_summary_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} longest_common_prefix_d68_meta_t;

#endif /* LONGEST_COMMON_PREFIX_D68_TYPES_H */
