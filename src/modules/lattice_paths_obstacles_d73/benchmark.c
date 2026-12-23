#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    lattice_paths_obstacles_d73_cell_t bench_obs[4] = {{2U, 3U}, {4U, 1U}, {1U, 5U}, {3U, 2U}};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)lattice_paths_obstacles_d73_count(20U, 20U, bench_obs, 4U).paths;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("lattice_paths_obstacles_d73 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
