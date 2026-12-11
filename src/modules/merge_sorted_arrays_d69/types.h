#ifndef MERGE_SORTED_ARRAYS_D69_TYPES_H
#define MERGE_SORTED_ARRAYS_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t written;
    int ordered;
} merge_sorted_arrays_d69_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} merge_sorted_arrays_d69_meta_t;

#endif /* MERGE_SORTED_ARRAYS_D69_TYPES_H */
