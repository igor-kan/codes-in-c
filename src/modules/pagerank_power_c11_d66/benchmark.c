#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    double bench_adjacency[1600];
for (int i = 0; i < 40; ++i) {
    for (int j = 0; j < 40; ++j) {
        bench_adjacency[(size_t)i * 40 + (size_t)j] = (j == (i + 1) % 40) ? 1.0 : 0.0;
    }
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        pagerank_power_c11_d66_t bench_ranks =
    pagerank_power_c11_d66_run(bench_adjacency, 40, 0.85, 40, 1e-9);
sink += (int64_t)(bench_ranks.rank[0] * 1000000000.0);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("pagerank_power_c11_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
