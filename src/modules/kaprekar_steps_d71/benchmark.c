#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint32_t bench_seed = 1234U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bench_seed = (bench_seed * 37U + 11U) % 10000U;
        sink += (int64_t)kaprekar_steps_d71_run(bench_seed).steps;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("kaprekar_steps_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
