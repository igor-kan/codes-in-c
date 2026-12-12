#ifndef SMALLEST_PRIME_FACTOR_D70_TYPES_H
#define SMALLEST_PRIME_FACTOR_D70_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t factor_count;
    uint32_t largest_factor;
    uint64_t product;
} smallest_prime_factor_d70_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} smallest_prime_factor_d70_meta_t;

#endif /* SMALLEST_PRIME_FACTOR_D70_TYPES_H */
