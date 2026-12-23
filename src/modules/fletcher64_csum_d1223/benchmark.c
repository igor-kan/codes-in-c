#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint32_t buf[32];
    for (uint32_t i = 0; i < 32; ++i) buf[i] = i + 1U;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)fletcher64_d1223(buf, 32);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("fletcher64_csum_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
