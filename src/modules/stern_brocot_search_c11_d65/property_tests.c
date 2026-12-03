#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(stern_brocot_search_c11_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    char buffer[512];
for (uint64_t p = 1; p <= 40; ++p) {
    for (uint64_t q = 1; q <= 40; ++q) {
        uint64_t a = p;
        uint64_t b = q;
        while (b != 0) {
            const uint64_t remainder = a % b;
            a = b;
            b = remainder;
        }
        if (a != 1) continue;
        const size_t length = stern_brocot_path(p, q, buffer, 512);
        assert(length < 512);
        for (size_t i = 0; i < length; ++i) {
            assert(buffer[i] == 'L' || buffer[i] == 'R');
        }
        uint64_t num = 0;
        uint64_t den = 0;
        assert(stern_brocot_apply(buffer, length, &num, &den) == 1);
        assert(num == p && den == q);
    }
}
    return 0;
}
