#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(pell_equation_cf_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72010001ULL;
for (int64_t d = 2; d <= 40; ++d) {
    uint64_t a0 = pell_equation_cf_d72_isqrt((uint64_t)d);
    if (a0 * a0 == (uint64_t)d) {
        assert(pell_equation_cf_d72_solve(d).found == 0);
        continue;
    }
    pell_equation_cf_d72_report_t rep = pell_equation_cf_d72_solve(d);
    assert(rep.found == 1 && rep.overflow == 0);
    assert(rep.x > 0 && rep.y > 0);
    assert((__int128)rep.x * (__int128)rep.x - (__int128)d * (__int128)rep.y * (__int128)rep.y == 1);
    for (int64_t yy = 1; yy < rep.y; ++yy) {
        uint64_t target = 1ULL + (uint64_t)d * (uint64_t)yy * (uint64_t)yy;
        uint64_t root = pell_equation_cf_d72_isqrt(target);
        assert(root * root != target);
    }
    pell_equation_cf_d72_report_t again = pell_equation_cf_d72_solve(d);
    assert(again.x == rep.x && again.y == rep.y && again.steps == rep.steps);
}
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint64_t n = state % 1000000ULL;
    uint64_t root = pell_equation_cf_d72_isqrt(n);
    assert(root * root <= n);
    assert((root + 1ULL) * (root + 1ULL) > n);
}
    return 0;
}
