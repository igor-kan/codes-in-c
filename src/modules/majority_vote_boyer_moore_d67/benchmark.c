#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    int32_t bench_majority[2048];
for (int i = 0; i < 2048; ++i) {
    bench_majority[i] = i % 3;
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += majority_vote_boyer_moore_d67_run(bench_majority, 2048).value;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("majority_vote_boyer_moore_d67 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
