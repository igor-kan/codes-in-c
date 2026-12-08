#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(extended_euclid_bezout_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 31415926ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int64_t a = (int64_t)(state % 4001ULL) - 2000;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int64_t b = (int64_t)(state % 4001ULL) - 2000;
    extended_euclid_bezout_d67_identity_t measured = extended_euclid_bezout_d67_run(a, b);
    assert(measured.gcd == extended_euclid_bezout_d67_gcd(a, b));
    assert(measured.gcd >= 0);
    assert(a * measured.coefficient_a + b * measured.coefficient_b == measured.gcd);
}
    return 0;
}
