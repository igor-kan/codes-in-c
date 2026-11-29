#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bsucc[64];
    for (int i = 0; i < 64; ++i) bsucc[i] = (int32_t)((i * 7 + 3) % 64);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + floyd_step_count(bsucc, 64, iter % 64);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("floyd_cycle_detect_c11_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
