#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const uint8_t src[12] = {7,7,7,7,1,2,3,9,9,9,9,9};
    uint8_t enc[32], dec[32]; size_t nd = 0;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        size_t ne = packbits_enc_d1223(src, 12, enc, 32);
    packbits_dec_d1223(enc, ne, dec, 32, &nd);
    sink = sink + (int64_t)nd;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("rle_packbits_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
