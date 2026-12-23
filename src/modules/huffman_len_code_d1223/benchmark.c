#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    huff_entry_t tbl[4] = {{'A',2,0},{'B',1,0},{'C',3,0},{'D',3,0}};
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (int64_t)canonical_huff_build_d1223(tbl, 4) + tbl[3].code;
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("huffman_len_code_d1223 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
