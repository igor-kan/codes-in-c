#include "interface.h"
#include <math.h>
#include <string.h>

static int hamming_74_bit(uint8_t codeword, int position) {
    return (int)((codeword >> (unsigned)position) & 1u);
}

static int hamming_74_syndrome(uint8_t codeword) {
    const int s0 = hamming_74_bit(codeword, 0) ^ hamming_74_bit(codeword, 2) ^
                   hamming_74_bit(codeword, 4) ^ hamming_74_bit(codeword, 6);
    const int s1 = hamming_74_bit(codeword, 1) ^ hamming_74_bit(codeword, 2) ^
                   hamming_74_bit(codeword, 5) ^ hamming_74_bit(codeword, 6);
    const int s2 = hamming_74_bit(codeword, 3) ^ hamming_74_bit(codeword, 4) ^
                   hamming_74_bit(codeword, 5) ^ hamming_74_bit(codeword, 6);
    return s0 + 2 * s1 + 4 * s2;
}

hamming_74_codec_c11_d66_t hamming_74_codec_c11_d66_encode(uint8_t nibble) {
    hamming_74_codec_c11_d66_t result;
    const int b0 = (int)((nibble >> 0) & 1u);
    const int b1 = (int)((nibble >> 1) & 1u);
    const int b2 = (int)((nibble >> 2) & 1u);
    const int b3 = (int)((nibble >> 3) & 1u);
    const int p0 = b0 ^ b1 ^ b3;
    const int p1 = b0 ^ b2 ^ b3;
    const int p3 = b1 ^ b2 ^ b3;
    result.codeword = (uint8_t)((p0 << 0) | (p1 << 1) | (b0 << 2) | (p3 << 3) |
                                (b1 << 4) | (b2 << 5) | (b3 << 6));
    return result;
}

uint8_t hamming_74_codec_c11_d66_decode(hamming_74_codec_c11_d66_t code, int* corrected) {
    uint8_t repaired = (uint8_t)(code.codeword & 0x7fu);
    const int syndrome = hamming_74_syndrome(repaired);
    if (syndrome != 0) {
        repaired = (uint8_t)(repaired ^ (uint8_t)(1u << (unsigned)(syndrome - 1)));
    }
    if (corrected != NULL) {
        *corrected = (syndrome != 0) ? 1 : 0;
    }
    const uint8_t nibble = (uint8_t)(((repaired >> 2) & 1u) | (((repaired >> 4) & 1u) << 1) |
                                     (((repaired >> 5) & 1u) << 2) |
                                     (((repaired >> 6) & 1u) << 3));
    return nibble;
}

int hamming_74_codec_c11_d66_is_valid(hamming_74_codec_c11_d66_t code) {
    return (hamming_74_syndrome((uint8_t)(code.codeword & 0x7fu)) == 0) ? 1 : 0;
}

int hamming_74_codec_c11_d66_distance(hamming_74_codec_c11_d66_t a,
                                      hamming_74_codec_c11_d66_t b) {
    uint8_t diff = (uint8_t)((a.codeword ^ b.codeword) & 0x7fu);
    int bits = 0;
    while (diff != 0) {
        bits += (int)(diff & 1u);
        diff = (uint8_t)(diff >> 1);
    }
    return bits;
}
