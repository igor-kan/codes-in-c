#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_values[256];
    mo_query_t bench_queries[128];
    int32_t bench_answers[128];
    for (int i = 0; i < 256; ++i) bench_values[i] = (i * 17 + 5) % 19;
    for (int i = 0; i < 128; ++i) {
        int32_t a = (i * 37) % 256;
        int32_t b = 255 - (i * 13) % 256;
        if (a > b) {
            const int32_t t = a;
            a = b;
            b = t;
        }
        bench_queries[i].left = a;
        bench_queries[i].right = b;
        bench_queries[i].index = i;
    }
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        mo_sort_queries(bench_queries, 128, (int32_t)mo_block_size(256));
    mo_range_distinct(bench_values, 256, bench_queries, 128, 19, bench_answers);
    sink = sink + (int64_t)bench_answers[0];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("mo_range_distinct_c11_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
