#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    interval_c11_d64_t bench_intervals[256];
for (size_t i = 0; i < 256; ++i) {
    bench_intervals[i].start = (int64_t)(i * 5);
    bench_intervals[i].end = (int64_t)(i * 5 + 7);
}
const size_t bench_merged = interval_merge_c11(bench_intervals, 256);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)bench_merged;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("interval_merge_c11_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
