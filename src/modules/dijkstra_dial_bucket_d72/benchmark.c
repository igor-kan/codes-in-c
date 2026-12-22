#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_w[576];
for (int i = 0; i < 576; ++i) bench_w[i] = -1;
for (int u = 0; u < 24; ++u) {
    for (int off = 1; off <= 3; ++off) {
        int v = (u + off) % 24;
        bench_w[u * 24 + v] = 1 + ((u * 7 + v * 3) % 9);
    }
    bench_w[u * 24 + ((u + 5) % 24)] = 1 + (u % 4);
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += dijkstra_dial_bucket_d72_run(bench_w, 24U, 0U, 9U).dist[23];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("dijkstra_dial_bucket_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
