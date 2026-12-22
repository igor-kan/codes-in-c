#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    uint8_t bench_in[128];
uint8_t bench_codes[192];
uint8_t bench_out[128];
uint8_t bench_freqs[4] = {4U, 3U, 2U, 1U};
for (int i = 0; i < 128; ++i) bench_in[i] = (uint8_t)((i * i + i) % 4);
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        arithmetic_coding_range_d72_report_t rep = arithmetic_coding_range_d72_encode(bench_in, 128U, bench_freqs, 4U, bench_codes, sizeof(bench_codes));
        size_t decoded = arithmetic_coding_range_d72_decode(bench_codes, rep.bit_length, bench_freqs, 4U, 128U, bench_out, sizeof(bench_out));
        sink += (int64_t)rep.bytes_written + (int64_t)decoded;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("arithmetic_coding_range_d72 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
