#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const int32_t bench_population = 20000;
const int32_t bench_step = 7;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += josephus_survivor_d67_run(bench_population, bench_step).survivor;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("josephus_survivor_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
