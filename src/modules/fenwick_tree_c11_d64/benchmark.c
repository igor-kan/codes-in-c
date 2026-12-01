#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    fenwick_tree_c11_d64_t* fw = fenwick_c11_create(128);
for (size_t i = 1; i <= 128; ++i) {
    fenwick_c11_add(fw, i, (int64_t)((i * 13) % 9));
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + fenwick_c11_range(fw, 1, 128);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("fenwick_tree_c11_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
