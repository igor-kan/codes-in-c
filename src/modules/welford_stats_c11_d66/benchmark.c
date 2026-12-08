#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    const int bench_width = 24;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        welford_stats_c11_d66_t bench_state;
welford_stats_c11_d66_init(&bench_state);
for (int k = 0; k < bench_width; ++k) {
    welford_stats_c11_d66_add(&bench_state, (double)((iter + k) % 17));
}
sink += (int64_t)(welford_stats_c11_d66_variance(&bench_state, 0) * 1000000.0);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("welford_stats_c11_d66 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
