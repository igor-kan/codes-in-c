#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int interval_compare(const void* left, const void* right) {
    const interval_c11_d64_t* a = (const interval_c11_d64_t*)left;
    const interval_c11_d64_t* b = (const interval_c11_d64_t*)right;
    if (a->start < b->start) return -1;
    if (a->start > b->start) return 1;
    if (a->end < b->end) return -1;
    if (a->end > b->end) return 1;
    return 0;
}

size_t interval_merge_c11(interval_c11_d64_t* intervals, size_t count) {
    if (intervals == NULL || count == 0) return 0;
    qsort(intervals, count, sizeof(interval_c11_d64_t), interval_compare);
    size_t write = 1;
    for (size_t i = 1; i < count; ++i) {
        if (intervals[i].start <= intervals[write - 1].end) {
            if (intervals[i].end > intervals[write - 1].end) {
                intervals[write - 1].end = intervals[i].end;
            }
        } else {
            intervals[write] = intervals[i];
            ++write;
        }
    }
    return write;
}
