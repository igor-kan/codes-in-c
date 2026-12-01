#ifndef CIRCULAR_QUEUE_C11_D64_TYPES_H
#define CIRCULAR_QUEUE_C11_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t* data;
    size_t capacity;
    size_t head;
    size_t count;
} ring_queue_c11_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} circular_queue_c11_d64_meta_t;

#endif /* CIRCULAR_QUEUE_C11_D64_TYPES_H */
