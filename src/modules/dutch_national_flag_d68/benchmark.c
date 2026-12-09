#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_dutch[512];
for (int i = 0; i < 512; ++i) {
    bench_dutch[i] = (int32_t)((i * 13 + 5) % 9) - 4;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)dutch_national_flag_d68_run(bench_dutch, 512, 0).equal_count;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("dutch_national_flag_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
