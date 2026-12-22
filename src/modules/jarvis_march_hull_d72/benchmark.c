#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    jarvis_march_hull_d72_point_t bench_pts[64];
for (int i = 0; i < 64; ++i) {
    int a = i * 37 + 11;
    bench_pts[i].x = (int64_t)((a % 101) - 50);
    bench_pts[i].y = (int64_t)(((a * 13 + 7) % 101) - 50);
}
jarvis_march_hull_d72_point_t bench_hull[128];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += jarvis_march_hull_d72_run(bench_pts, 64U, bench_hull, 128U).area2;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("jarvis_march_hull_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
