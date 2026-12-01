#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    hashset_c11_d64_t* set = hashset_c11_create(64);
for (int64_t i = 0; i < 300; ++i) {
    (void)hashset_c11_insert(set, i * 2654435761LL);
}
int64_t hits = 0;
for (int64_t i = 0; i < 300; ++i) {
    hits += (int64_t)hashset_c11_contains(set, i * 2654435761LL);
}
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + hits + (int64_t)hashset_c11_size(set);
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("hashset_open_addr_c11_d64 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
