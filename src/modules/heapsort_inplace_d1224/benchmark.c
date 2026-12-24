#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int64_t base[12] = {11,4,9,2,7,0,10,3,8,1,6,5}, tmp[12];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        for (int i = 0; i < 12; ++i) tmp[i] = base[i];
    heapsort_i64_d1224(tmp, 12);
    sink = sink + tmp[0] + tmp[11];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("heapsort_inplace_d1224 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
