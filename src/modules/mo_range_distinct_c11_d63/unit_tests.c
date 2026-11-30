#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(mo_range_distinct_c11_d63_validate_len(1) == MO_RANGE_DISTINCT_C11_D63_OK);
    int32_t values[6] = {1, 2, 1, 3, 2, 4};
    mo_query_t queries[4] = {{0, 5, 0}, {1, 3, 1}, {2, 2, 2}, {0, 2, 3}};
    int32_t answers[4] = {-1, -1, -1, -1};
    assert(mo_block_size(0) == 1);
    assert(mo_block_size(16) >= 4);
    mo_sort_queries(queries, 4, (int32_t)mo_block_size(6));
    mo_range_distinct(values, 6, queries, 4, 5, answers);
    assert(answers[0] == 4);
    assert(answers[1] == 3);
    assert(answers[2] == 1);
    assert(answers[3] == 2);
    mo_summary_t summary = mo_summarize(answers, 4);
    assert(summary.distinct == 4);
    assert(summary.total == 10);
    mo_query_t bad[1] = {{4, 2, 0}};
    int32_t bad_answer[1] = {-1};
    mo_range_distinct(values, 6, bad, 1, 5, bad_answer);
    assert(bad_answer[0] == 0);
    assert(mo_range_distinct_c11_d63_verify_guard(true) == MO_RANGE_DISTINCT_C11_D63_OK);
    return 0;
}
