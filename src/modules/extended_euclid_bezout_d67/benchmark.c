#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int64_t bench_a = 1234567;
int64_t bench_b = 890123;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += extended_euclid_bezout_d67_run(bench_a, bench_b).gcd;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("extended_euclid_bezout_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
