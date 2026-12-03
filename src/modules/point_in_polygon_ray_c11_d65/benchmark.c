#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    point_c11_d65_t bench_poly[2048];
size_t bench_n = 0;
for (int i = 0; i < 500; ++i) {
    bench_poly[bench_n].x = (int64_t)i;
    bench_poly[bench_n].y = (int64_t)(i % 7);
    ++bench_n;
}
for (int i = 499; i >= 0; --i) {
    bench_poly[bench_n].x = (int64_t)i;
    bench_poly[bench_n].y = (int64_t)(10 + i % 7);
    ++bench_n;
}
const point_c11_d65_t bench_probe = {250, 8};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)point_in_polygon(bench_poly, bench_n, bench_probe);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("point_in_polygon_ray_c11_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
