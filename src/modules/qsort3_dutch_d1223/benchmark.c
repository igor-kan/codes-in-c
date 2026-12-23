#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int64_t base[16] = {9,3,7,1,3,9,5,2,8,3,6,4,5,0,2,1};
    int64_t tmp[16];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        for (int i = 0; i < 16; ++i) tmp[i] = base[i];
    qsort3_d1223(tmp, 16);
    sink = sink + tmp[0] + tmp[15];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("qsort3_dutch_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
