#ifndef MAX_NONOVERLAPPING_INTERVALS_D68_TYPES_H
#define MAX_NONOVERLAPPING_INTERVALS_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t start;
    int64_t finish;
} max_nonoverlapping_intervals_d68_interval_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} max_nonoverlapping_intervals_d68_meta_t;

#endif /* MAX_NONOVERLAPPING_INTERVALS_D68_TYPES_H */
