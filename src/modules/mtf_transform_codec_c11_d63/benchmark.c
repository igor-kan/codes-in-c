#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t bench_input[256];
    uint8_t bench_encoded[256];
    uint8_t bench_decoded[256];
    for (int i = 0; i < 256; ++i) {
        bench_input[i] = (uint8_t)((i * 13 + 7) % 5);
    }
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        mtf_encode(bench_input, 256, bench_encoded);
    mtf_decode(bench_encoded, 256, bench_decoded);
    sink = sink + (int64_t)bench_decoded[255];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("mtf_transform_codec_c11_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
