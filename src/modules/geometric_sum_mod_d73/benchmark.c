#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint64_t bench_a = 3ULL;
    uint64_t bench_n = 1000000ULL;
    uint64_t bench_mod = 1000000007ULL;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)geometric_sum_mod_d73_sum(bench_a, bench_n, bench_mod).sum;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("geometric_sum_mod_d73 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
