#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(berlekamp_massey_c11_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint64_t p = 1000000007ULL;
uint64_t generated[40];
generated[0] = 1;
generated[1] = 1;
generated[2] = 2;
for (size_t i = 3; i < 40; ++i) {
    generated[i] = (2 * generated[i - 1] + 3 * generated[i - 2] +
                    5 * generated[i - 3]) % p;
}
uint64_t coeffs[16];
size_t order = berlekamp_massey(generated, 40, p, coeffs, 16);
assert(order <= 3);
assert(recurrence_check(generated, 40, coeffs, order, p));
if (order > 0 && 40 > order) {
    assert(!recurrence_check(generated, 40, coeffs, order - 1, p));
}
uint64_t state = 31415926;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const size_t length = 20 + (size_t)(state % 40ULL);
    uint64_t sequence[64];
    for (size_t i = 0; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        sequence[i] = state % 1009ULL;
    }
    uint64_t local[64];
    const size_t local_order = berlekamp_massey(sequence, length, 1009ULL, local, 64);
    assert(local_order <= length);
    assert(recurrence_check(sequence, length, local, local_order, 1009ULL));
    if (local_order > 0 && length > local_order) {
        assert(!recurrence_check(sequence, length, local, local_order - 1, 1009ULL));
    }
}
    return 0;
}
