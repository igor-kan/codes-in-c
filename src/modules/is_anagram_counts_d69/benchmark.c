#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bench_a[257];
char bench_b[257];
for (int i = 0; i < 256; ++i) {
    bench_a[i] = (char)('a' + (i % 4));
    bench_b[i] = (char)('a' + ((i * 3) % 4));
}
bench_a[256] = '\0';
bench_b[256] = '\0';
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)is_anagram_counts_d69_check(bench_a, bench_b).matched;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("is_anagram_counts_d69 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
