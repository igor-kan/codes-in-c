#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(sum_proper_divisors_d73_validate_len(1) == SUM_PROPER_DIVISORS_D73_OK);
    sum_proper_divisors_d73_report_t r0 = sum_proper_divisors_d73_sum(0ULL);
    assert(r0.valid && r0.sum == 0ULL && r0.n == 0ULL);
    assert(sum_proper_divisors_d73_sum(1ULL).sum == 0ULL);
    assert(sum_proper_divisors_d73_sum(2ULL).sum == 1ULL);
    assert(sum_proper_divisors_d73_sum(12ULL).sum == 16ULL);
    assert(sum_proper_divisors_d73_sum(28ULL).sum == 28ULL);
    assert(sum_proper_divisors_d73_sum(36ULL).sum == 55ULL);
    assert(sum_proper_divisors_d73_sum(100ULL).sum == 117ULL);
    assert(sum_proper_divisors_d73_sum(496ULL).sum == 496ULL);
    assert(sum_proper_divisors_d73_reference(12ULL) == 16ULL);
    assert(sum_proper_divisors_d73_reference(36ULL) == 55ULL);
    assert(sum_proper_divisors_d73_reference(100ULL) == 117ULL);
    assert(sum_proper_divisors_d73_reference(1ULL) == 0ULL);
    assert(sum_proper_divisors_d73_verify_guard(true) == SUM_PROPER_DIVISORS_D73_OK);
    return 0;
}
