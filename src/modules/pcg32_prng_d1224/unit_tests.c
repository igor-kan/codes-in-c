#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(pcg32_prng_d1224_validate_len(1) == PCG32_PRNG_D1224_OK);
    pcg32_rng_t a, b;
    pcg32_seed_d1224(&a, 42ULL, 54ULL);
    pcg32_seed_d1224(&b, 42ULL, 54ULL);
    for (int i = 0; i < 8; ++i) assert(pcg32_next_d1224(&a) == pcg32_next_d1224(&b));
    assert(pcg32_prng_d1224_verify_guard(true) == PCG32_PRNG_D1224_OK);
    return 0;
}
