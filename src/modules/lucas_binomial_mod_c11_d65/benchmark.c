#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const uint64_t bench_prime = 1000003ULL;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)lucas_binomial_mod(1000000000000000000ULL,
        (uint64_t)((iter * 7919 + 13) % 1000000), bench_prime);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("lucas_binomial_mod_c11_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
