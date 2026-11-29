#ifndef LINEAR_SIEVE_TOTIENT_C11_D62_TYPES_H
#define LINEAR_SIEVE_TOTIENT_C11_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LINEAR_SIEVE_MAX 4096

typedef struct {
    uint32_t spf[LINEAR_SIEVE_MAX + 1];
    uint32_t phi[LINEAR_SIEVE_MAX + 1];
    uint32_t primes[LINEAR_SIEVE_MAX / 2];
    size_t prime_count;
    size_t limit;
} linear_sieve_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} linear_sieve_totient_c11_d62_meta_t;

#endif /* LINEAR_SIEVE_TOTIENT_C11_D62_TYPES_H */
