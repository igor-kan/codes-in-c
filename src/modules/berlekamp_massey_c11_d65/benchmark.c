#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const uint64_t bench_prime = 1000000007ULL;
uint64_t bench_sequence[300];
bench_sequence[0] = 0;
bench_sequence[1] = 1;
for (int i = 2; i < 300; ++i) {
    bench_sequence[i] = (bench_sequence[i - 1] + bench_sequence[i - 2]) % bench_prime;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        uint64_t bench_coeffs[32];
size_t bench_order = berlekamp_massey(bench_sequence, 300, bench_prime,
                                      bench_coeffs, 32);
sink = sink + (int64_t)bench_order;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("berlekamp_massey_c11_d65 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
