#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(kaprekar_steps_d71_validate_len(1) == KAPREKAR_STEPS_D71_OK);
    assert(kaprekar_steps_d71_digit_sort(3524U, 1) == 5432U);
assert(kaprekar_steps_d71_digit_sort(3524U, 0) == 2345U);
assert(kaprekar_steps_d71_digit_sort(7U, 1) == 7000U);
assert(kaprekar_steps_d71_digit_sort(7U, 0) == 7U);
kaprekar_steps_d71_report_t classic = kaprekar_steps_d71_run(3524U);
assert(classic.steps == 3U);
assert(classic.final_value == 6174U);
assert(classic.converged == 1);
kaprekar_steps_d71_report_t fixed = kaprekar_steps_d71_run(6174U);
assert(fixed.steps == 0U && fixed.final_value == 6174U && fixed.converged == 1);
kaprekar_steps_d71_report_t repdigit = kaprekar_steps_d71_run(1111U);
assert(repdigit.steps == 1U && repdigit.final_value == 0U && repdigit.converged == 0);
kaprekar_steps_d71_report_t zero = kaprekar_steps_d71_run(0U);
assert(zero.steps == 0U && zero.final_value == 0U && zero.converged == 0);
kaprekar_steps_d71_report_t huge = kaprekar_steps_d71_run(10000U);
assert(huge.steps == 0U && huge.final_value == 10000U && huge.converged == 0);
    assert(kaprekar_steps_d71_verify_guard(true) == KAPREKAR_STEPS_D71_OK);
    return 0;
}
