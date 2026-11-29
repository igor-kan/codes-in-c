#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    clock_cache_t bclock;
    clock_init(&bclock, 16);
    uint32_t brefs[16];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        for (int i = 0; i < 16; ++i) brefs[i] = (uint32_t)((iter * 7 + i * 3) % 32);
    sink = sink + (int64_t)clock_run(&bclock, brefs, 16);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("clock_page_replacement_c11_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
