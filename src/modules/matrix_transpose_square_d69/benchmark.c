#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_matrix[4096];
for (int i = 0; i < 4096; ++i) {
    bench_matrix[i] = (i * 7) % 11;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)matrix_transpose_square_d69_inplace(bench_matrix, 64).dimension;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("matrix_transpose_square_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
