#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    ring_queue_c11_d64_t* queue = ring_c11_create(256);
for (int64_t i = 0; i < 256; ++i) {
    (void)ring_c11_push(queue, i * 3);
}
int64_t probe = 0;
(void)ring_c11_peek(queue, &probe);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + probe + (int64_t)ring_c11_count(queue);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("circular_queue_c11_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
