#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(sliding_window_max_deque_d71_validate_len(1) == SLIDING_WINDOW_MAX_DEQUE_D71_OK);
    int32_t classic[8] = {1, 3, -1, -3, 5, 3, 6, 7};
sliding_window_max_deque_d71_report_t a = sliding_window_max_deque_d71_run(classic, 8U, 3U);
assert(a.windows == 6U && a.max_value == 7);
assert(a.checksum != 0ULL);
assert(sliding_window_max_deque_d71_bruteforce_max(classic, 8U, 3U) == 7);
sliding_window_max_deque_d71_report_t b = sliding_window_max_deque_d71_run(classic, 8U, 1U);
assert(b.windows == 8U && b.max_value == 7);
sliding_window_max_deque_d71_report_t c = sliding_window_max_deque_d71_run(classic, 8U, 8U);
assert(c.windows == 1U && c.max_value == 7);
assert(sliding_window_max_deque_d71_run(classic, 8U, 0U).windows == 0U);
assert(sliding_window_max_deque_d71_run(classic, 8U, 9U).windows == 0U);
assert(sliding_window_max_deque_d71_run(NULL, 8U, 3U).windows == 0U);
int32_t negatives[4] = {-5, -2, -8, -1};
sliding_window_max_deque_d71_report_t d = sliding_window_max_deque_d71_run(negatives, 4U, 2U);
assert(d.windows == 3U && d.max_value == -1);
assert(sliding_window_max_deque_d71_bruteforce_max(negatives, 4U, 2U) == -1);
    assert(sliding_window_max_deque_d71_verify_guard(true) == SLIDING_WINDOW_MAX_DEQUE_D71_OK);
    return 0;
}
