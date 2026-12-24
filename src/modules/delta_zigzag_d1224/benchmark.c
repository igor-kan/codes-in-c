#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const int64_t ts[6] = {100, 101, 102, 103, 104, 105};
    uint8_t enc[32]; int64_t dec[6];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        size_t nb = dz_encode_d1224(ts, 6, enc, 32);
    dz_decode_d1224(enc, nb, dec, 6);
    sink = sink + dec[5];
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("delta_zigzag_d1224 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
