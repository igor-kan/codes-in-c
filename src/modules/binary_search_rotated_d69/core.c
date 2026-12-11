#include "interface.h"
#include <math.h>
#include <string.h>

binary_search_rotated_d69_result_t binary_search_rotated_d69_search(const int32_t* values, size_t n, int32_t target) {
    binary_search_rotated_d69_result_t result = {0, 0};
    if (values == NULL || n == 0U) return result;
    size_t lo = 0;
    size_t hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2U;
        if (values[mid] == target) {
            result.index = mid;
            result.found = 1;
            return result;
        }
        if (values[lo] <= values[mid]) {
            if (values[lo] <= target && target < values[mid]) {
                hi = mid;
            } else {
                lo = mid + 1U;
            }
        } else {
            if (values[mid] < target && target <= values[hi - 1U]) {
                lo = mid + 1U;
            } else {
                hi = mid;
            }
        }
    }
    return result;
}

size_t binary_search_rotated_d69_linear(const int32_t* values, size_t n, int32_t target) {
    for (size_t i = 0; i < n; ++i) {
        if (values[i] == target) return i;
    }
    return n;
}
