#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    pascal_triangle_row_d71_report_t bench_row;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bench_row = pascal_triangle_row_d71_build((size_t)(iter % 60));
        sink += (int64_t)bench_row.row[bench_row.length / 2U];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("pascal_triangle_row_d71 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
