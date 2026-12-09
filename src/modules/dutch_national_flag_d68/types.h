#ifndef DUTCH_NATIONAL_FLAG_D68_TYPES_H
#define DUTCH_NATIONAL_FLAG_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t less_count;
    size_t equal_count;
    size_t greater_count;
} dutch_national_flag_d68_partition_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} dutch_national_flag_d68_meta_t;

#endif /* DUTCH_NATIONAL_FLAG_D68_TYPES_H */
