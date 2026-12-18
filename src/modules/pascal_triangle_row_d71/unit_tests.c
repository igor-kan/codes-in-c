#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(pascal_triangle_row_d71_validate_len(1) == PASCAL_TRIANGLE_ROW_D71_OK);
    pascal_triangle_row_d71_report_t r0 = pascal_triangle_row_d71_build(0U);
assert(r0.length == 1U && r0.row[0] == 1ULL && r0.saturated == 0);
pascal_triangle_row_d71_report_t r4 = pascal_triangle_row_d71_build(4U);
assert(r4.length == 5U);
assert(r4.row[0] == 1ULL && r4.row[1] == 4ULL && r4.row[2] == 6ULL);
assert(r4.row[3] == 4ULL && r4.row[4] == 1ULL);
pascal_triangle_row_d71_report_t r5 = pascal_triangle_row_d71_build(5U);
assert(r5.length == 6U && r5.row[2] == 10ULL && r5.row[3] == 10ULL);
pascal_triangle_row_d71_report_t r10 = pascal_triangle_row_d71_build(10U);
assert(r10.length == 11U && r10.row[5] == 252ULL);
pascal_triangle_row_d71_report_t r63 = pascal_triangle_row_d71_build(63U);
assert(r63.length == 64U && r63.saturated == 0);
assert(r63.row[0] == 1ULL && r63.row[63] == 1ULL);
assert(r63.row[31] == r63.row[32]);
assert(r63.row[31] == pascal_triangle_row_d71_reference(63U, 31U));
assert(pascal_triangle_row_d71_build(64U).length == 0U);
assert(pascal_triangle_row_d71_reference(5U, 2U) == 10ULL);
assert(pascal_triangle_row_d71_reference(10U, 3U) == 120ULL);
assert(pascal_triangle_row_d71_reference(5U, 6U) == 0ULL);
    assert(pascal_triangle_row_d71_verify_guard(true) == PASCAL_TRIANGLE_ROW_D71_OK);
    return 0;
}
