#ifndef HEAPSORT_INPLACE_D1224_TYPES_H
#define HEAPSORT_INPLACE_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int length;
    int64_t sum;
} heap_sort_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} heapsort_inplace_d1224_meta_t;

#endif /* HEAPSORT_INPLACE_D1224_TYPES_H */
