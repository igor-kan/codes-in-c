#ifndef TWO_SUM_SORTED_D70_TYPES_H
#define TWO_SUM_SORTED_D70_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t left;
    size_t right;
    int found;
} two_sum_sorted_d70_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} two_sum_sorted_d70_meta_t;

#endif /* TWO_SUM_SORTED_D70_TYPES_H */
