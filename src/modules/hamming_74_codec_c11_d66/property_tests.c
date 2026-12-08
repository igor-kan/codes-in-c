#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(hamming_74_codec_c11_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 991122334ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const uint8_t nibble = (uint8_t)(state & 15ULL);
    hamming_74_codec_c11_d66_t code = hamming_74_codec_c11_d66_encode(nibble);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int flip = (int)(state % 8ULL);
    if (flip > 0) {
        code.codeword = (uint8_t)(code.codeword ^ (uint8_t)(1u << (unsigned)(flip - 1)));
    }
    int corrected = -1;
    const uint8_t recovered = hamming_74_codec_c11_d66_decode(code, &corrected);
    assert(recovered == nibble);
    assert(corrected == ((flip > 0) ? 1 : 0));
    assert(hamming_74_codec_c11_d66_is_valid(code) == ((flip > 0) ? 0 : 1));
}
    return 0;
}
