#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_values[1024];
for (int i = 0; i < 1024; ++i) {
    bench_values[i] = i * 2;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)lower_upper_bound_d69_search(bench_values, 1024, 500).upper;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("lower_upper_bound_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
