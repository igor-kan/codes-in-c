#ifndef SLIDING_WINDOW_MAX_DEQUE_D71_TYPES_H
#define SLIDING_WINDOW_MAX_DEQUE_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t windows;
    int64_t max_value;
    uint64_t checksum;
} sliding_window_max_deque_d71_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} sliding_window_max_deque_d71_meta_t;

#endif /* SLIDING_WINDOW_MAX_DEQUE_D71_TYPES_H */
