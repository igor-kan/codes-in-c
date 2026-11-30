#ifndef MO_RANGE_DISTINCT_C11_D63_TYPES_H
#define MO_RANGE_DISTINCT_C11_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define MO_MAX_N 256

typedef struct {
    int32_t left;
    int32_t right;
    int32_t index;
} mo_query_t;

typedef struct {
    int32_t distinct;
    int32_t total;
} mo_summary_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} mo_range_distinct_c11_d63_meta_t;

#endif /* MO_RANGE_DISTINCT_C11_D63_TYPES_H */
