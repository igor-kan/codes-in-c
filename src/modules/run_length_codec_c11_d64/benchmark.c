#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    unsigned char bench_plain[512];
for (size_t i = 0; i < 512; ++i) {
    bench_plain[i] = (unsigned char)(i / 9);
}
rle_run_c11_d64_t bench_runs[512];
unsigned char bench_back[512];
const size_t bench_run_count = rle_encode(bench_plain, 512, bench_runs, 512);
const size_t bench_back_len = rle_decode(bench_runs, bench_run_count, bench_back, 512);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)bench_run_count + (int64_t)bench_back_len;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("run_length_codec_c11_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
