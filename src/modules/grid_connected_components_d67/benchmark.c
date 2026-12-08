#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_grid[2304];
for (int i = 0; i < 2304; ++i) {
    bench_grid[i] = ((i * 7 + 3) % 5 < 2) ? 1 : 0;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += grid_connected_components_d67_run(bench_grid, 48, 48).count;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("grid_connected_components_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
