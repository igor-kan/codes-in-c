#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_kadane[512];
for (int i = 0; i < 512; ++i) {
    bench_kadane[i] = (int32_t)((i * 37 + 11) % 41) - 20;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += kadane_max_subarray_d67_run(bench_kadane, 512).best_sum;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("kadane_max_subarray_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
