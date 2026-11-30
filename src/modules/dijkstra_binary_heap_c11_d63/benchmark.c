#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    dijkstra_graph_t bench_graph;
    dijkstra_init(&bench_graph, 64);
    for (int i = 0; i < 200; ++i) {
        const int32_t from = i % 64;
        const int32_t to = (i * 7 + 3) % 64;
        if (from != to) {
            dijkstra_add_edge(&bench_graph, from, to, 1 + (i % 9));
        }
    }
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        dijkstra_result_t bench_res = dijkstra_run(&bench_graph, 0);
    sink = sink + bench_res.dist[63];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("dijkstra_binary_heap_c11_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
