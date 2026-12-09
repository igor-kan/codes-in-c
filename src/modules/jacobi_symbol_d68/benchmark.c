#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int64_t bench_jacobi_a = 1234567;
int64_t bench_jacobi_n = 1000003;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)jacobi_symbol_d68_run(bench_jacobi_a, bench_jacobi_n);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("jacobi_symbol_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
