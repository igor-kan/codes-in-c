#include "interface.h"
#include <math.h>
#include <string.h>

dutch_national_flag_d68_partition_t dutch_national_flag_d68_run(int32_t* values, size_t n, int32_t pivot) {
    dutch_national_flag_d68_partition_t part = {0, 0, 0};
    if (values == NULL) return part;
    size_t low = 0;
    size_t mid = 0;
    size_t high = n;
    while (mid < high) {
        int32_t value = values[mid];
        if (value < pivot) {
            int32_t tmp = values[low];
            values[low] = values[mid];
            values[mid] = tmp;
            ++low;
            ++mid;
        } else if (value > pivot) {
            --high;
            int32_t tmp = values[high];
            values[high] = values[mid];
            values[mid] = tmp;
        } else {
            ++mid;
        }
    }
    part.less_count = low;
    part.equal_count = high - low;
    part.greater_count = n - high;
    return part;
}

size_t dutch_national_flag_d68_count_less(const int32_t* values, size_t n, int32_t pivot) {
    size_t count = 0;
    if (values == NULL) return 0;
    for (size_t i = 0; i < n; ++i) {
        if (values[i] < pivot) ++count;
    }
    return count;
}
