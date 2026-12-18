#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

sliding_window_max_deque_d71_report_t sliding_window_max_deque_d71_run(const int32_t* values, size_t n, size_t window) {
    sliding_window_max_deque_d71_report_t report = {0U, 0, 0ULL};
    if (values == NULL || n == 0U || window == 0U || window > n) return report;
    size_t* deque = (size_t*)malloc(n * sizeof(size_t));
    if (deque == NULL) return report;
    size_t head = 0U;
    size_t tail = 0U;
    int have_max = 0;
    for (size_t i = 0; i < n; ++i) {
        while (head < tail && values[deque[tail - 1U]] <= values[i]) {
            --tail;
        }
        deque[tail] = i;
        ++tail;
        if (deque[head] + window <= i) ++head;
        if (i + 1U >= window) {
            int64_t current = (int64_t)values[deque[head]];
            if (!have_max || current > report.max_value) {
                report.max_value = current;
                have_max = 1;
            }
            report.checksum = report.checksum * 1315423911ULL + (uint64_t)current;
            ++report.windows;
        }
    }
    free(deque);
    return report;
}

int64_t sliding_window_max_deque_d71_bruteforce_max(const int32_t* values, size_t n, size_t window) {
    if (values == NULL || n == 0U || window == 0U || window > n) return 0;
    int64_t best = (int64_t)values[0];
    for (size_t start = 0U; start + window <= n; ++start) {
        int64_t window_max = (int64_t)values[start];
        for (size_t j = start + 1U; j < start + window; ++j) {
            int64_t candidate = (int64_t)values[j];
            if (candidate > window_max) window_max = candidate;
        }
        if (start == 0U || window_max > best) best = window_max;
    }
    return best;
}
