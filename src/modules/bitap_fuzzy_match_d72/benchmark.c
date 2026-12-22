#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t bench_pat[12] = {'a', 'b', 'r', 'a', 'c', 'a', 'd', 'a', 'b', 'r', 'a', 'x'};
uint8_t bench_txt[256];
for (int i = 0; i < 256; ++i) bench_txt[i] = (uint8_t)('a' + ((i * 7 + 3) % 4));
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += (int64_t)bitap_fuzzy_match_d72_search(bench_pat, 12U, bench_txt, 256U, 3U).positions_within;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("bitap_fuzzy_match_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
