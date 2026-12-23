#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    bloom512_t bf; bloom512_init_d1223(&bf, 4U);
    bloom512_add_d1223(&bf, 7ULL);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bloom512_add_d1223(&bf, (uint64_t)(iter & 15));
    sink = sink + (int64_t)bloom512_test_d1223(&bf, 7ULL);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("fnv1a_bloom_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
