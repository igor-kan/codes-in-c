#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(kaprekar_steps_d71_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 71050005ULL;
for (uint32_t v = 0U; v <= 200U; ++v) {
    kaprekar_steps_d71_report_t base = kaprekar_steps_d71_run(v);
    assert(base.steps <= 100U);
    if (base.converged) assert(base.final_value == 6174U);
    if (base.steps > 0U) assert(base.final_value % 9U == 0U);
    uint32_t descending = kaprekar_steps_d71_digit_sort(v, 1);
    uint32_t ascending = kaprekar_steps_d71_digit_sort(v, 0);
    assert(descending >= ascending);
    assert((descending - ascending) % 9U == 0U);
}
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint32_t value = (uint32_t)(state % 10000ULL);
    kaprekar_steps_d71_report_t first = kaprekar_steps_d71_run(value);
    kaprekar_steps_d71_report_t second = kaprekar_steps_d71_run(value);
    assert(first.steps == second.steps);
    assert(first.final_value == second.final_value);
    assert(first.converged == second.converged);
    if (first.final_value != 0U && first.final_value != 6174U) {
        assert(first.steps == 100U);
    }
}
    return 0;
}
