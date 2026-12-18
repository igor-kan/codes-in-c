#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_values[512];
for (int i = 0; i < 512; ++i) {
    bench_values[i] = (int32_t)((i * 37 + 11) % 101) - 50;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += sliding_window_max_deque_d71_run(bench_values, 512U, 32U).max_value;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("sliding_window_max_deque_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
