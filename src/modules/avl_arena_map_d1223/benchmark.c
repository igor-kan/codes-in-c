#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    avl_arena_t t; avl_init_d1223(&t);
    for (int i = 1; i <= 20; ++i) avl_insert_d1223(&t, i, i * 3);
    int64_t out = 0;
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if (avl_find_d1223(&t, (iter % 20) + 1, &out)) sink = sink + out;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("avl_arena_map_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
