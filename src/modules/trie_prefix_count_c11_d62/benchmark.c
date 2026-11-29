#include "interface.h"
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec t0, t1;
    trie_t btrie;
    trie_init(&btrie);
    char bword[8];
    timespec_get(&t0, TIME_UTC);
    volatile int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bword[0] = (char)('a' + (iter % 26));
    bword[1] = (char)('a' + ((iter * 7) % 26));
    bword[2] = '\0';
    trie_insert(&btrie, bword);
    sink = sink + (int64_t)trie_prefix_count(&btrie, "a");
    }
    timespec_get(&t1, TIME_UTC);
    double us = (double)(t1.tv_sec - t0.tv_sec) * 1e6 + (double)(t1.tv_nsec - t0.tv_nsec) * 1e-3;
    printf("trie_prefix_count_c11_d62 us=%.1f sink=%lld\n", us, (long long)sink);
    return 0;
}
