#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    double bench_signal[64];
double bench_modes[64];
for (int i = 0; i < 64; ++i) {
    bench_signal[i] = (double)((i * 13 + 5) % 17) - 8.0;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        dct_ii_c11_d66_forward(bench_signal, bench_modes, 64);
sink += (int64_t)(bench_modes[0] * 1000.0);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("dct_ii_c11_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
