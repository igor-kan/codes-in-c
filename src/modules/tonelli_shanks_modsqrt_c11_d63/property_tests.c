#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(tonelli_shanks_modsqrt_c11_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const uint64_t primes[6] = {3, 5, 13, 17, 97, 1009};
    for (int pi = 0; pi < 6; ++pi) {
        const uint64_t p = primes[pi];
        for (uint64_t a = 0; a < p; ++a) {
            const bool residue = tonelli_is_residue(a, p);
            const tonelli_result_t r = tonelli_shanks(a, p);
            assert(r.exists == residue);
            if (r.exists) {
                assert((r.root * r.root) % p == a);
            }
        }
    }
    return 0;
}
