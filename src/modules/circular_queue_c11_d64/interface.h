#ifndef CIRCULAR_QUEUE_C11_D64_INTERFACE_H
#define CIRCULAR_QUEUE_C11_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

ring_queue_c11_d64_t* ring_c11_create(size_t capacity);
void ring_c11_destroy(ring_queue_c11_d64_t* queue);
int ring_c11_push(ring_queue_c11_d64_t* queue, int64_t value);
int ring_c11_pop(ring_queue_c11_d64_t* queue, int64_t* out);
int ring_c11_peek(const ring_queue_c11_d64_t* queue, int64_t* out);
size_t ring_c11_count(const ring_queue_c11_d64_t* queue);

circular_queue_c11_d64_err_t circular_queue_c11_d64_validate_len(size_t n);
uint64_t circular_queue_c11_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t circular_queue_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
circular_queue_c11_d64_err_t circular_queue_c11_d64_verify_guard(bool cond);

#endif /* CIRCULAR_QUEUE_C11_D64_INTERFACE_H */
