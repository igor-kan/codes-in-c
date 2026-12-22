#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bareiss_determinant_d72_validate_len(1) == BAREISS_DETERMINANT_D72_OK);
    int64_t m2[4] = {1, 2, 3, 4};
bareiss_determinant_d72_report_t r2 = bareiss_determinant_d72_run(m2, 2U);
assert(r2.valid == 1 && r2.det == -2 && r2.singular == 0 && r2.sign_swaps == 0U);
int64_t m3[9] = {2, 1, 3, 0, 4, 5, 1, 0, 6};
bareiss_determinant_d72_report_t r3 = bareiss_determinant_d72_run(m3, 3U);
assert(r3.valid == 1 && r3.det == 41 && r3.singular == 0);
int64_t identity[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
assert(bareiss_determinant_d72_run(identity, 4U).det == 1);
int64_t swap2[4] = {0, 1, 1, 0};
bareiss_determinant_d72_report_t rs = bareiss_determinant_d72_run(swap2, 2U);
assert(rs.valid == 1 && rs.det == -1 && rs.sign_swaps == 1U);
int64_t singular[4] = {1, 2, 2, 4};
bareiss_determinant_d72_report_t rsing = bareiss_determinant_d72_run(singular, 2U);
assert(rsing.valid == 1 && rsing.det == 0 && rsing.singular == 1);
int64_t tri[9] = {2, 7, 1, 0, 3, 5, 0, 0, 4};
assert(bareiss_determinant_d72_run(tri, 3U).det == 24);
int64_t single[1] = {-7};
bareiss_determinant_d72_report_t r1 = bareiss_determinant_d72_run(single, 1U);
assert(r1.valid == 1 && r1.det == -7 && r1.singular == 0);
assert(bareiss_determinant_d72_run(m2, 0U).valid == 0);
assert(bareiss_determinant_d72_run(m2, 9U).valid == 0);
assert(bareiss_determinant_d72_run(NULL, 2U).valid == 0);
    assert(bareiss_determinant_d72_verify_guard(true) == BAREISS_DETERMINANT_D72_OK);
    return 0;
}
