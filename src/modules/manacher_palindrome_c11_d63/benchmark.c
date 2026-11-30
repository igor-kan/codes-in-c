#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    char bench_text[200];
    for (int i = 0; i < 200; ++i) {
        bench_text[i] = (char)('a' + (i * 7 + i * i) % 4);
    }
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        manacher_result_t bench_res = manacher_compute(bench_text, 200);
    manacher_summary_t bench_summary = manacher_summarize(&bench_res);
    sink = sink + bench_summary.longest;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("manacher_palindrome_c11_d63 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
