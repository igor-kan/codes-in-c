#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint64_t bench_bits[64];
for (int i = 0; i < 64; ++i) {
    bench_bits[i] = (uint64_t)i * 0x9E3779B97F4A7C15ULL + 12345ULL;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)bit_reverse_u64_d68_run(bench_bits[iter & 63]);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bit_reverse_u64_d68 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
