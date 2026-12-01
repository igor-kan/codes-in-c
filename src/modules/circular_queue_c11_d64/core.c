#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

ring_queue_c11_d64_t* ring_c11_create(size_t capacity) {
    if (capacity == 0) capacity = 1;
    ring_queue_c11_d64_t* queue =
        (ring_queue_c11_d64_t*)malloc(sizeof(ring_queue_c11_d64_t));
    if (queue == NULL) return NULL;
    queue->data = (int64_t*)calloc(capacity, sizeof(int64_t));
    if (queue->data == NULL) {
        free(queue);
        return NULL;
    }
    queue->capacity = capacity;
    queue->head = 0;
    queue->count = 0;
    return queue;
}

void ring_c11_destroy(ring_queue_c11_d64_t* queue) {
    if (queue == NULL) return;
    free(queue->data);
    free(queue);
}

int ring_c11_push(ring_queue_c11_d64_t* queue, int64_t value) {
    if (queue == NULL || queue->count == queue->capacity) return 0;
    const size_t tail = (queue->head + queue->count) % queue->capacity;
    queue->data[tail] = value;
    ++queue->count;
    return 1;
}

int ring_c11_pop(ring_queue_c11_d64_t* queue, int64_t* out) {
    if (queue == NULL || queue->count == 0) return 0;
    if (out != NULL) *out = queue->data[queue->head];
    queue->head = (queue->head + 1) % queue->capacity;
    --queue->count;
    return 1;
}

int ring_c11_peek(const ring_queue_c11_d64_t* queue, int64_t* out) {
    if (queue == NULL || queue->count == 0) return 0;
    if (out != NULL) *out = queue->data[queue->head];
    return 1;
}

size_t ring_c11_count(const ring_queue_c11_d64_t* queue) {
    if (queue == NULL) return 0;
    return queue->count;
}
