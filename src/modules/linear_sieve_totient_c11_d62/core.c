#include "interface.h"
#include <math.h>
#include <string.h>

bool linear_sieve_build(linear_sieve_t* sieve, size_t limit) {
    if (sieve == NULL || limit > (size_t)LINEAR_SIEVE_MAX) return false;
    sieve->limit = limit;
    sieve->prime_count = 0;
    for (size_t i = 0; i <= (size_t)LINEAR_SIEVE_MAX; ++i) {
        sieve->spf[i] = 0;
        sieve->phi[i] = 0;
    }
    if (limit >= 1) {
        sieve->spf[1] = 1;
        sieve->phi[1] = 1;
    }
    for (size_t i = 2; i <= limit; ++i) {
        if (sieve->spf[i] == 0) {
            sieve->spf[i] = (uint32_t)i;
            sieve->phi[i] = (uint32_t)(i - 1);
            sieve->primes[sieve->prime_count] = (uint32_t)i;
            sieve->prime_count += 1;
        }
        for (size_t j = 0; j < sieve->prime_count; ++j) {
            const size_t p = (size_t)sieve->primes[j];
            if (p > (size_t)sieve->spf[i] || i * p > limit) break;
            sieve->spf[i * p] = (uint32_t)p;
            if (i % p == 0) {
                sieve->phi[i * p] = sieve->phi[i] * (uint32_t)p;
                break;
            }
            sieve->phi[i * p] = sieve->phi[i] * (uint32_t)(p - 1);
        }
    }
    return true;
}

bool linear_sieve_is_prime(const linear_sieve_t* sieve, uint32_t value) {
    if (sieve == NULL || value < 2 || (size_t)value > sieve->limit) return false;
    return sieve->spf[value] == value;
}

uint32_t linear_sieve_smallest_factor(const linear_sieve_t* sieve, uint32_t value) {
    if (sieve == NULL || value < 2 || (size_t)value > sieve->limit) return 0;
    return sieve->spf[value];
}

uint64_t linear_sieve_phi_sum(const linear_sieve_t* sieve) {
    if (sieve == NULL) return 0;
    uint64_t acc = 0;
    for (size_t i = 1; i <= sieve->limit; ++i) acc += sieve->phi[i];
    return acc;
}
