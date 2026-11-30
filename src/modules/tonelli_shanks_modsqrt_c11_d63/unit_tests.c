#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(tonelli_shanks_modsqrt_c11_d63_validate_len(1) == TONELLI_SHANKS_MODSQRT_C11_D63_OK);
    assert(tonelli_mod_pow(2, 10, 1000) == 24);
    assert(tonelli_mod_pow(5, 0, 97) == 1);
    for (uint64_t a = 0; a < 13; ++a) {
        const bool residue = tonelli_is_residue(a, 13);
        const tonelli_result_t r = tonelli_shanks(a, 13);
        assert(r.exists == residue);
        if (r.exists) {
            assert((r.root * r.root) % 13 == a);
        }
    }
    assert(!tonelli_is_residue(2, 13));
    const tonelli_result_t easy = tonelli_shanks(4, 1000000007ULL);
    assert(easy.exists);
    assert((easy.root * easy.root) % 1000000007ULL == 4);
    const tonelli_result_t zero = tonelli_shanks(0, 101);
    assert(zero.exists && zero.root == 0);
    const tonelli_result_t two = tonelli_shanks(2, 2);
    assert(two.exists && two.root == 0);
    assert(tonelli_shanks_modsqrt_c11_d63_verify_guard(true) == TONELLI_SHANKS_MODSQRT_C11_D63_OK);
    return 0;
}
