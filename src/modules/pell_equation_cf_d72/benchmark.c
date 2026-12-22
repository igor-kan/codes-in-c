#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int64_t bench_ds[8] = {2, 3, 5, 6, 7, 10, 13, 19};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += pell_equation_cf_d72_solve(bench_ds[iter % 8]).x;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("pell_equation_cf_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
