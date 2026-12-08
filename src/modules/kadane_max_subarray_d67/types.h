#ifndef KADANE_MAX_SUBARRAY_D67_TYPES_H
#define KADANE_MAX_SUBARRAY_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t best_sum;
    int64_t start;
    int64_t end;
} kadane_max_subarray_d67_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} kadane_max_subarray_d67_meta_t;

#endif /* KADANE_MAX_SUBARRAY_D67_TYPES_H */
