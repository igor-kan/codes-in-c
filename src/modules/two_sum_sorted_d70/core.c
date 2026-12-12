#include "interface.h"
#include <math.h>
#include <string.h>

two_sum_sorted_d70_result_t two_sum_sorted_d70_find(const int32_t* values, size_t n, int32_t target) {
    two_sum_sorted_d70_result_t result = {0U, 0U, 0};
    if (values == NULL || n < 2U) return result;
    size_t lo = 0U;
    size_t hi = n - 1U;
    while (lo < hi) {
        int64_t sum = (int64_t)values[lo] + (int64_t)values[hi];
        if (sum == (int64_t)target) {
            result.left = lo;
            result.right = hi;
            result.found = 1;
            return result;
        }
        if (sum < (int64_t)target) {
            ++lo;
        } else {
            --hi;
        }
    }
    return result;
}

int two_sum_sorted_d70_bruteforce(const int32_t* values, size_t n, int32_t target) {
    if (values == NULL) return 0;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1U; j < n; ++j) {
            if ((int64_t)values[i] + (int64_t)values[j] == (int64_t)target) return 1;
        }
    }
    return 0;
}
