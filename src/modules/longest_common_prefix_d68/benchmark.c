#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bench_lcp_storage[64][16];
const char* bench_lcp[64];
for (int i = 0; i < 64; ++i) {
    for (int j = 0; j < 3; ++j) bench_lcp_storage[i][j] = 'x';
    for (int j = 3; j < 15; ++j) bench_lcp_storage[i][j] = (char)('a' + ((i + j) % 2));
    bench_lcp_storage[i][15] = '\0';
    bench_lcp[i] = bench_lcp_storage[i];
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)longest_common_prefix_d68_run(bench_lcp, 64);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("longest_common_prefix_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
