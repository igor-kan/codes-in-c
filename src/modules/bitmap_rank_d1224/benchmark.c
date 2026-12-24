#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    bv512_t bv; for (int i=0;i<8;++i) bv.words[i]=0x0101010101010101ULL;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)bv512_rank1_d1224(&bv, (size_t)(iter & 255));
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bitmap_rank_d1224 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
