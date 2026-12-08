#include "interface.h"
#include <math.h>
#include <string.h>

kadane_max_subarray_d67_result_t kadane_max_subarray_d67_run(const int32_t* values, size_t n) {
    kadane_max_subarray_d67_result_t result = {0, -1, -1};
    if (values == NULL || n == 0) return result;
    int64_t current = (int64_t)values[0];
    int64_t best = (int64_t)values[0];
    size_t cur_start = 0;
    size_t best_start = 0;
    size_t best_end = 0;
    for (size_t i = 1; i < n; ++i) {
        if (current < 0) {
            current = (int64_t)values[i];
            cur_start = i;
        } else {
            current += (int64_t)values[i];
        }
        if (current > best) {
            best = current;
            best_start = cur_start;
            best_end = i;
        }
    }
    result.best_sum = best;
    result.start = (int64_t)best_start;
    result.end = (int64_t)best_end;
    return result;
}

int64_t kadane_max_subarray_d67_bruteforce(const int32_t* values, size_t n) {
    if (values == NULL || n == 0) return 0;
    int64_t best = (int64_t)values[0];
    for (size_t i = 0; i < n; ++i) {
        int64_t running = 0;
        for (size_t j = i; j < n; ++j) {
            running += (int64_t)values[j];
            if (running > best) best = running;
        }
    }
    return best;
}
