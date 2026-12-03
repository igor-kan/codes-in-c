#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    farey_fraction_c11_d65_t bench_fracs[15000];
const int bench_order = 200;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)farey_build(bench_order, bench_fracs, 15000);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("farey_sequence_c11_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
