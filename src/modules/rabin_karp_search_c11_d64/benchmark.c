#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char haystack[512];
for (size_t i = 0; i < 512; ++i) {
    haystack[i] = (char)('a' + (int)((i * 7 + 3) % 3));
}
size_t slot_buffer[64];
const size_t bench_matches =
    rabin_karp_find(haystack, 512, "abcab", 5, slot_buffer, 64);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)bench_matches;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("rabin_karp_search_c11_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
