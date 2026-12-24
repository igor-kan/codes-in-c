#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint16_t w[16]; for (int i=0;i<16;++i) w[i]=(uint16_t)(i+1);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)fletcher32_d1224(w, 16);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("fletcher32_csum_d1224 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
