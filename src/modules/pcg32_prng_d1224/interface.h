#ifndef PCG32_PRNG_D1224_INTERFACE_H
#define PCG32_PRNG_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

void pcg32_seed_d1224(pcg32_rng_t* r, uint64_t seed, uint64_t seq);
uint32_t pcg32_next_d1224(pcg32_rng_t* r);
uint32_t pcg32_bound_d1224(pcg32_rng_t* r, uint32_t bound);

pcg32_prng_d1224_err_t pcg32_prng_d1224_validate_len(size_t n);
uint64_t pcg32_prng_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t pcg32_prng_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
pcg32_prng_d1224_err_t pcg32_prng_d1224_verify_guard(bool cond);

#endif /* PCG32_PRNG_D1224_INTERFACE_H */
