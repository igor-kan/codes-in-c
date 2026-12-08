#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(gray_code_reflected_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (int32_t bits = 1; bits <= 12; ++bits) {
    uint32_t buffer[4096];
    uint8_t seen[4096];
    memset(seen, 0, sizeof(seen));
    size_t total = (size_t)1ULL << (unsigned)bits;
    size_t length = gray_code_reflected_d67_fill(bits, buffer, total);
    assert(length == total);
    assert(buffer[0] == 0u);
    for (size_t i = 0; i < length; ++i) {
        assert(buffer[i] < (uint32_t)total);
        assert(seen[buffer[i]] == 0);
        seen[buffer[i]] = 1;
        if (i > 0) {
            assert(gray_code_reflected_d67_adjacent_differ_by_one(buffer[i - 1], buffer[i]));
        }
    }
}
    return 0;
}
