#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bench_a[32];
char bench_b[32];
for (int i = 0; i < 24; ++i) {
    bench_a[i] = (char)('a' + (i * 5) % 7);
    bench_b[i] = (char)('a' + (i * 5) % 7);
    if (i % 6 == 5) bench_b[i] = 'z';
}
bench_a[24] = '\0';
bench_b[24] = '\0';
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)(jaro_winkler_c11_d66_similarity(bench_a, bench_b) * 1000000.0);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("jaro_winkler_c11_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
