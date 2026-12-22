#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    double bench_start[4] = {-1.0, -1.5, -1.2, -0.8};
double bench_trans[16] = {
    -0.5, -2.0, -1.5, -2.5,
    -1.8, -0.4, -2.2, -1.6,
    -1.4, -2.1, -0.3, -1.9,
    -2.3, -1.7, -1.1, -0.2
};
double bench_emit[128];
for (int i = 0; i < 128; ++i) bench_emit[i] = -((double)(i % 7) * 0.25);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)viterbi_hmm_decode_d72_run(bench_start, bench_trans, bench_emit, 4U, 32U).best_state;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("viterbi_hmm_decode_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
