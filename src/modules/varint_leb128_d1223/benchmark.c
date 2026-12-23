#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t buf[16]; uint64_t out = 0; size_t used = 0;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        size_t nw = uleb128_enc_d1223((uint64_t)iter * 313ULL, buf, 16);
    uleb128_dec_d1223(buf, nw, &out, &used);
    sink = sink + (int64_t)out;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("varint_leb128_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
