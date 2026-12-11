#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_a[512];
int32_t bench_b[512];
int32_t bench_out[1024];
for (int i = 0; i < 512; ++i) {
    bench_a[i] = i * 2;
    bench_b[i] = i * 2 + 1;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)merge_sorted_arrays_d69_merge(bench_a, 512, bench_b, 512, bench_out, 1024).written;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("merge_sorted_arrays_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
