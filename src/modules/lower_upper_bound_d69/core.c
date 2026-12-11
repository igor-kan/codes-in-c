#include "interface.h"
#include <math.h>
#include <string.h>

static size_t lower_upper_bound_d69_lower(const int32_t* values, size_t n, int32_t target) {
    size_t lo = 0;
    size_t hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2U;
        if (values[mid] < target) {
            lo = mid + 1U;
        } else {
            hi = mid;
        }
    }
    return lo;
}

static size_t lower_upper_bound_d69_upper(const int32_t* values, size_t n, int32_t target) {
    size_t lo = 0;
    size_t hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2U;
        if (values[mid] <= target) {
            lo = mid + 1U;
        } else {
            hi = mid;
        }
    }
    return lo;
}

lower_upper_bound_d69_result_t lower_upper_bound_d69_search(const int32_t* values, size_t n, int32_t target) {
    lower_upper_bound_d69_result_t result = {0, 0, 0};
    if (values == NULL && n > 0U) return result;
    result.lower = lower_upper_bound_d69_lower(values, n, target);
    result.upper = lower_upper_bound_d69_upper(values, n, target);
    result.found = (result.lower < result.upper) ? 1 : 0;
    return result;
}

size_t lower_upper_bound_d69_linear_lower(const int32_t* values, size_t n, int32_t target) {
    size_t index = 0;
    while (index < n && values[index] < target) {
        ++index;
    }
    return index;
}
