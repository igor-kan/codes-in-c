#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint32_t bench_spf[4097];
uint32_t bench_factors[16];
smallest_prime_factor_d70_build(4096U, bench_spf);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)smallest_prime_factor_d70_factorize(4095U, bench_spf, bench_factors, 16U).product;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("smallest_prime_factor_d70 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
