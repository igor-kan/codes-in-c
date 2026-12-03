#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const int bench_n = 200;
int bench_eu[2000];
int bench_ev[2000];
size_t bench_m = 0;
for (int u = 0; u < bench_n; ++u) {
    for (int d = 1; d <= 6 && u + d < bench_n; ++d) {
        bench_eu[bench_m] = u;
        bench_ev[bench_m] = u + d;
        ++bench_m;
    }
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        min_path_cover_c11_d65_t* solved =
    min_path_cover_solve(bench_n, bench_eu, bench_ev, bench_m);
if (solved != NULL) {
    sink = sink + (int64_t)solved->path_count;
    min_path_cover_free(solved);
}
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("min_path_cover_dag_c11_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
