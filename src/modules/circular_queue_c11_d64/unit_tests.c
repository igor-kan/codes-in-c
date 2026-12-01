#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(circular_queue_c11_d64_validate_len(1) == CIRCULAR_QUEUE_C11_D64_OK);
    ring_queue_c11_d64_t* queue = ring_c11_create(3);
assert(queue != NULL);
assert(ring_c11_count(queue) == 0);
assert(ring_c11_push(queue, 10) == 1);
assert(ring_c11_push(queue, 20) == 1);
assert(ring_c11_push(queue, 30) == 1);
assert(ring_c11_push(queue, 40) == 0);
int64_t value = 0;
assert(ring_c11_peek(queue, &value) == 1 && value == 10);
assert(ring_c11_pop(queue, &value) == 1 && value == 10);
assert(ring_c11_push(queue, 40) == 1);
assert(ring_c11_pop(queue, &value) == 1 && value == 20);
assert(ring_c11_pop(queue, &value) == 1 && value == 30);
assert(ring_c11_pop(queue, &value) == 1 && value == 40);
assert(ring_c11_pop(queue, &value) == 0);
assert(ring_c11_count(queue) == 0);
ring_c11_destroy(queue);
    assert(circular_queue_c11_d64_verify_guard(true) == CIRCULAR_QUEUE_C11_D64_OK);
    return 0;
}
