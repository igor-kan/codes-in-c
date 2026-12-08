#ifndef EXTENDED_EUCLID_BEZOUT_D67_TYPES_H
#define EXTENDED_EUCLID_BEZOUT_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t gcd;
    int64_t coefficient_a;
    int64_t coefficient_b;
} extended_euclid_bezout_d67_identity_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} extended_euclid_bezout_d67_meta_t;

#endif /* EXTENDED_EUCLID_BEZOUT_D67_TYPES_H */
