#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(geometric_sum_mod_d73_validate_len(1) == GEOMETRIC_SUM_MOD_D73_OK);
    geometric_sum_mod_d73_report_t r1 = geometric_sum_mod_d73_sum(2ULL, 5ULL, 1000ULL);
    assert(r1.valid && r1.sum == 31ULL && r1.a == 2ULL && r1.n == 5ULL && r1.mod == 1000ULL);
    assert(geometric_sum_mod_d73_sum(3ULL, 4ULL, 100ULL).sum == 40ULL);
    assert(geometric_sum_mod_d73_sum(0ULL, 3ULL, 7ULL).sum == 1ULL);
    assert(geometric_sum_mod_d73_sum(5ULL, 0ULL, 11ULL).sum == 0ULL);
    assert(geometric_sum_mod_d73_sum(7ULL, 9ULL, 1ULL).sum == 0ULL);
    geometric_sum_mod_d73_report_t bad = geometric_sum_mod_d73_sum(2ULL, 3ULL, 0ULL);
    assert(!bad.valid && bad.sum == 0ULL);
    assert(geometric_sum_mod_d73_reference(2ULL, 5ULL, 1000ULL) == 31ULL);
    assert(geometric_sum_mod_d73_reference(3ULL, 4ULL, 100ULL) == 40ULL);
    assert(geometric_sum_mod_d73_reference(10ULL, 100ULL, 1000000007ULL) ==
           geometric_sum_mod_d73_sum(10ULL, 100ULL, 1000000007ULL).sum);
    assert(geometric_sum_mod_d73_verify_guard(true) == GEOMETRIC_SUM_MOD_D73_OK);
    return 0;
}
