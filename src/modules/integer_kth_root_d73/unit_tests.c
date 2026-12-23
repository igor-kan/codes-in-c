#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(integer_kth_root_d73_validate_len(1) == INTEGER_KTH_ROOT_D73_OK);
    integer_kth_root_d73_report_t r15 = integer_kth_root_d73_floor(15ULL, 2U);
    assert(r15.valid && r15.root == 3ULL && r15.value == 15ULL && r15.degree == 2U);
    assert(integer_kth_root_d73_floor(16ULL, 2U).root == 4ULL);
    assert(integer_kth_root_d73_floor(26ULL, 3U).root == 2ULL);
    assert(integer_kth_root_d73_floor(27ULL, 3U).root == 3ULL);
    assert(integer_kth_root_d73_floor(31ULL, 5U).root == 1ULL);
    assert(integer_kth_root_d73_floor(32ULL, 5U).root == 2ULL);
    assert(integer_kth_root_d73_floor(0ULL, 7U).root == 0ULL);
    integer_kth_root_d73_report_t one = integer_kth_root_d73_floor(12345ULL, 1U);
    assert(one.valid && one.root == 12345ULL);
    integer_kth_root_d73_report_t bad = integer_kth_root_d73_floor(20ULL, 0U);
    assert(!bad.valid && bad.root == 0ULL);
    assert(integer_kth_root_d73_reference(15ULL, 2U) == 3ULL);
    assert(integer_kth_root_d73_reference(27ULL, 3U) == 3ULL);
    assert(integer_kth_root_d73_reference(32ULL, 5U) == 2ULL);
    assert(integer_kth_root_d73_reference(12345ULL, 1U) == 12345ULL);
    assert(integer_kth_root_d73_verify_guard(true) == INTEGER_KTH_ROOT_D73_OK);
    return 0;
}
