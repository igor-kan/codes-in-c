#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(run_length_codec_c11_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 554433221ULL;
unsigned char plain[64];
unsigned char decoded[64];
rle_run_c11_d64_t encoded[64];
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const size_t length = 1 + (size_t)(state % 64ULL);
    for (size_t i = 0; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        plain[i] = (unsigned char)(state % 5ULL);
    }
    const size_t runs = rle_encode(plain, length, encoded, 64);
    assert(runs >= 1 && runs <= length);
    size_t summed = 0;
    for (size_t r = 0; r < runs; ++r) {
        assert(encoded[r].count >= 1);
        summed += (size_t)encoded[r].count;
    }
    assert(summed == length);
    const size_t recovered = rle_decode(encoded, runs, decoded, 64);
    assert(recovered == length);
    assert(memcmp(decoded, plain, length) == 0);
}
    return 0;
}
