#ifndef BINARY_GCD_STEIN_D1223_TYPES_H
#define BINARY_GCD_STEIN_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t gcd;
    uint64_t lcm;
} gcd_pair_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} binary_gcd_stein_d1223_meta_t;

#endif /* BINARY_GCD_STEIN_D1223_TYPES_H */
