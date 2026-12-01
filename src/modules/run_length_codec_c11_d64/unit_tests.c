#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(run_length_codec_c11_d64_validate_len(1) == RUN_LENGTH_CODEC_C11_D64_OK);
    const unsigned char sample[6] = {'a', 'a', 'a', 'b', 'b', 'c'};
rle_run_c11_d64_t runs[8];
unsigned char restored[8];
size_t run_count = rle_encode(sample, 6, runs, 8);
assert(run_count == 3);
assert(runs[0].value == (unsigned char)'a' && runs[0].count == 3);
assert(runs[1].value == (unsigned char)'b' && runs[1].count == 2);
assert(runs[2].value == (unsigned char)'c' && runs[2].count == 1);
assert(rle_decode(runs, run_count, restored, 8) == 6);
assert(memcmp(restored, sample, 6) == 0);
const unsigned char zeros[5] = {0, 0, 0, 0, 0};
assert(rle_encode(zeros, 5, runs, 8) == 1);
assert(runs[0].value == 0 && runs[0].count == 5);
assert(rle_encode(sample, 0, runs, 8) == 0);
assert(rle_decode(runs, 0, restored, 8) == 0);
    assert(run_length_codec_c11_d64_verify_guard(true) == RUN_LENGTH_CODEC_C11_D64_OK);
    return 0;
}
