#ifndef PALINDROMIC_SUBSTRING_COUNT_D67_TYPES_H
#define PALINDROMIC_SUBSTRING_COUNT_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t count;
    int64_t longest_length;
} palindromic_substring_count_d67_stats_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} palindromic_substring_count_d67_meta_t;

#endif /* PALINDROMIC_SUBSTRING_COUNT_D67_TYPES_H */
