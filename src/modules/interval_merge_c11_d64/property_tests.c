#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(interval_merge_c11_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 102030405ULL;
interval_c11_d64_t original[40];
interval_c11_d64_t workspace[40];
for (int trial = 0; trial < 100; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const size_t count = 1 + (size_t)(state % 40ULL);
    for (size_t i = 0; i < count; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int64_t start = (int64_t)(state % 200ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int64_t width = (int64_t)(state % 20ULL);
        original[i].start = start;
        original[i].end = start + width;
        workspace[i] = original[i];
    }
    const size_t merged = interval_merge_c11(workspace, count);
    assert(merged >= 1 && merged <= count);
    for (size_t i = 0; i < merged; ++i) {
        assert(workspace[i].start <= workspace[i].end);
        if (i > 0) {
            assert(workspace[i - 1].end < workspace[i].start);
        }
    }
    for (size_t i = 0; i < count; ++i) {
        int contained = 0;
        for (size_t j = 0; j < merged; ++j) {
            if (workspace[j].start <= original[i].start &&
                original[i].end <= workspace[j].end) {
                contained = 1;
                break;
            }
        }
        assert(contained == 1);
    }
}
    return 0;
}
