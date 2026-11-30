#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(mtf_transform_codec_c11_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 8181;
    for (int trial = 0; trial < 32; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const size_t len = (size_t)(state % 96u);
        uint8_t input[96];
        uint8_t encoded[96];
        uint8_t decoded[96];
        for (size_t i = 0; i < len; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            input[i] = (uint8_t)(state % 7u);
        }
        mtf_encode(input, len, encoded);
        mtf_decode(encoded, len, decoded);
        assert(memcmp(input, decoded, len) == 0);
        for (size_t i = 0; i < len; ++i) {
            assert((int)encoded[i] < MTF_TABLE_SIZE);
        }
        mtf_stats_t stats = mtf_stats(encoded, len);
        assert(stats.code_count == (int32_t)len);
        uint32_t replay = 2166136261u;
        for (size_t i = 0; i < len; ++i) {
            replay = (replay ^ (uint32_t)encoded[i]) * 16777619u;
        }
        assert(replay == stats.checksum);
    }
    return 0;
}
