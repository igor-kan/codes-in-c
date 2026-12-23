#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(binary_gcd_stein_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t a = 270ULL, b = 192ULL;
    uint64_t g = stein_gcd_d1223(a, b);
    assert(a % g == 0ULL && b % g == 0ULL && g == stein_gcd_d1223(b, a));
    return 0;
}
