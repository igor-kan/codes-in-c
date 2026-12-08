#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    double bench_signal[256];
double bench_coefficients[256];
for (int i = 0; i < 256; ++i) {
    bench_signal[i] = (double)((i * 29 + 7) % 31) - 15.0;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        haar_wavelet_c11_d66_forward(bench_signal, bench_coefficients, 256);
sink += (int64_t)(bench_coefficients[1] * 1000.0);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("haar_wavelet_c11_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
