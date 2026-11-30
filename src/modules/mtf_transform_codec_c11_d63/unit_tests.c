#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(mtf_transform_codec_c11_d63_validate_len(1) == MTF_TRANSFORM_CODEC_C11_D63_OK);
    uint8_t input[5] = {65u, 66u, 65u, 65u, 67u};
    uint8_t encoded[5];
    uint8_t decoded[5];
    mtf_encode(input, 5, encoded);
    assert(encoded[0] == 65u);
    mtf_decode(encoded, 5, decoded);
    assert(memcmp(input, decoded, 5) == 0);
    uint8_t all[MTF_TABLE_SIZE];
    uint8_t all_enc[MTF_TABLE_SIZE];
    uint8_t all_dec[MTF_TABLE_SIZE];
    for (int i = 0; i < MTF_TABLE_SIZE; ++i) all[i] = (uint8_t)i;
    mtf_encode(all, MTF_TABLE_SIZE, all_enc);
    mtf_decode(all_enc, MTF_TABLE_SIZE, all_dec);
    assert(memcmp(all, all_dec, MTF_TABLE_SIZE) == 0);
    mtf_stats_t stats = mtf_stats(encoded, 5);
    assert(stats.code_count == 5);
    assert(stats.checksum != 0u);
    assert(mtf_transform_codec_c11_d63_verify_guard(true) == MTF_TRANSFORM_CODEC_C11_D63_OK);
    return 0;
}
