#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const uint8_t s[16] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    uint32_t cur = adler32_bytes_d1223(s, 8);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        cur = adler32_roll_d1223(cur, 8, s[iter & 7], s[8 + (iter & 7)]);
    sink = sink + (int64_t)cur;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("adler32_roll_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
