#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(circular_queue_c11_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    ring_queue_c11_d64_t* queue = ring_c11_create(8);
assert(queue != NULL);
int64_t reference[64];
size_t ref_head = 0;
size_t ref_count = 0;
uint64_t state = 246813579ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int op = (int)(state % 3ULL);
    if (op == 0) {
        const int64_t value = (int64_t)(state % 1000ULL);
        const int pushed = ring_c11_push(queue, value);
        if (ref_count < 8) {
            reference[(ref_head + ref_count) % 8] = value;
            ++ref_count;
            assert(pushed == 1);
        } else {
            assert(pushed == 0);
        }
    } else {
        int64_t got = 0;
        const int popped = ring_c11_pop(queue, &got);
        if (ref_count > 0) {
            assert(popped == 1);
            assert(got == reference[ref_head % 8]);
            ++ref_head;
            --ref_count;
        } else {
            assert(popped == 0);
        }
    }
    assert(ring_c11_count(queue) == ref_count);
    int64_t front = 0;
    if (ref_count > 0) {
        assert(ring_c11_peek(queue, &front) == 1);
        assert(front == reference[ref_head % 8]);
    }
}
ring_c11_destroy(queue);
    return 0;
}
