#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bench_path[4096];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        size_t bench_len = stern_brocot_path(355, 113, bench_path, 4096);
sink = sink + (int64_t)bench_len;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("stern_brocot_search_c11_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
