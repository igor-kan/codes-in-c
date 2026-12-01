#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(rabin_karp_search_c11_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const char alphabet[4] = {'a', 'b', 'c', 'd'};
uint64_t state = 864213579ULL;
char text_buffer[64];
char pattern_buffer[8];
size_t out_buffer[64];
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const size_t text_len = state % 40ULL;
    for (size_t i = 0; i < text_len; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text_buffer[i] = alphabet[state % 4ULL];
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const size_t pattern_len = 1 + state % 4ULL;
    for (size_t i = 0; i < pattern_len; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        pattern_buffer[i] = alphabet[state % 4ULL];
    }
    size_t expected = 0;
    if (pattern_len <= text_len) {
        for (size_t start = 0; start + pattern_len <= text_len; ++start) {
            if (memcmp(text_buffer + start, pattern_buffer, pattern_len) == 0) {
                ++expected;
            }
        }
    }
    const size_t got = rabin_karp_find(text_buffer, text_len, pattern_buffer,
                                       pattern_len, out_buffer, 64);
    assert(got == expected);
    for (size_t k = 0; k < got && k < 64; ++k) {
        assert(out_buffer[k] + pattern_len <= text_len);
        assert(memcmp(text_buffer + out_buffer[k], pattern_buffer, pattern_len) == 0);
    }
}
    return 0;
}
