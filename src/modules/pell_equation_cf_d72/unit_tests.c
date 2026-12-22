#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(pell_equation_cf_d72_validate_len(1) == PELL_EQUATION_CF_D72_OK);
    assert(pell_equation_cf_d72_isqrt(0ULL) == 0ULL);
assert(pell_equation_cf_d72_isqrt(1ULL) == 1ULL);
assert(pell_equation_cf_d72_isqrt(15ULL) == 3ULL);
assert(pell_equation_cf_d72_isqrt(16ULL) == 4ULL);
assert(pell_equation_cf_d72_isqrt(999999999ULL) == 31622ULL);
pell_equation_cf_d72_report_t p2 = pell_equation_cf_d72_solve(2);
assert(p2.found == 1 && p2.x == 3 && p2.y == 2 && p2.steps == 2U);
pell_equation_cf_d72_report_t p3 = pell_equation_cf_d72_solve(3);
assert(p3.found == 1 && p3.x == 2 && p3.y == 1);
pell_equation_cf_d72_report_t p7 = pell_equation_cf_d72_solve(7);
assert(p7.found == 1 && p7.x == 8 && p7.y == 3);
pell_equation_cf_d72_report_t p13 = pell_equation_cf_d72_solve(13);
assert(p13.found == 1 && p13.x == 649 && p13.y == 180);
assert(p13.overflow == 0);
assert(pell_equation_cf_d72_solve(4).found == 0);
assert(pell_equation_cf_d72_solve(1).found == 0);
assert(pell_equation_cf_d72_solve(-5).found == 0);
    assert(pell_equation_cf_d72_verify_guard(true) == PELL_EQUATION_CF_D72_OK);
    return 0;
}
