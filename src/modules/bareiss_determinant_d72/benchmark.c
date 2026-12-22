#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int64_t bench_m[16] = {4, 1, 2, 0, 0, 5, 1, 3, 2, 0, 6, 1, 1, 2, 0, 7};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += bareiss_determinant_d72_run(bench_m, 4U).det;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bareiss_determinant_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
