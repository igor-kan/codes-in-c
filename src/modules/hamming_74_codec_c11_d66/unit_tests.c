#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(hamming_74_codec_c11_d66_validate_len(1) == HAMMING_74_CODEC_C11_D66_OK);
    for (int nibble = 0; nibble < 16; ++nibble) {
    hamming_74_codec_c11_d66_t code =
        hamming_74_codec_c11_d66_encode((uint8_t)nibble);
    assert(hamming_74_codec_c11_d66_is_valid(code) == 1);
    int corrected = -1;
    assert(hamming_74_codec_c11_d66_decode(code, &corrected) == (uint8_t)nibble);
    assert(corrected == 0);
    for (int bit = 0; bit < 7; ++bit) {
        hamming_74_codec_c11_d66_t noisy = code;
        noisy.codeword = (uint8_t)(noisy.codeword ^ (uint8_t)(1u << (unsigned)bit));
        corrected = -1;
        assert(hamming_74_codec_c11_d66_decode(noisy, &corrected) == (uint8_t)nibble);
        assert(corrected == 1);
        assert(hamming_74_codec_c11_d66_is_valid(noisy) == 0);
    }
}
assert(hamming_74_codec_c11_d66_encode(0).codeword == 0u);
assert(hamming_74_codec_c11_d66_encode(15).codeword == 127u);
int minimum_distance = 7;
for (int left = 0; left < 16; ++left) {
    for (int right = left + 1; right < 16; ++right) {
        const int distance = hamming_74_codec_c11_d66_distance(
            hamming_74_codec_c11_d66_encode((uint8_t)left),
            hamming_74_codec_c11_d66_encode((uint8_t)right));
        if (distance < minimum_distance) minimum_distance = distance;
    }
}
assert(minimum_distance == 3);
    assert(hamming_74_codec_c11_d66_verify_guard(true) == HAMMING_74_CODEC_C11_D66_OK);
    return 0;
}
