#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t bench_codes[16];
for (int i = 0; i < 16; ++i) {
    bench_codes[i] = hamming_74_codec_c11_d66_encode((uint8_t)i).codeword;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)bench_codes[iter & 15];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("hamming_74_codec_c11_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
