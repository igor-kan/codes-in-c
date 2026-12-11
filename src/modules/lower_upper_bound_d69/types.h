#ifndef LOWER_UPPER_BOUND_D69_TYPES_H
#define LOWER_UPPER_BOUND_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t lower;
    size_t upper;
    int found;
} lower_upper_bound_d69_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} lower_upper_bound_d69_meta_t;

#endif /* LOWER_UPPER_BOUND_D69_TYPES_H */
