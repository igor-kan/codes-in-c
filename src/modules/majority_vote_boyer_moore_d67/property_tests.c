#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(majority_vote_boyer_moore_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 90210777ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 41ULL);
    int32_t values[41];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = (int32_t)(state % 5ULL);
    }
    majority_vote_boyer_moore_d67_result_t measured = majority_vote_boyer_moore_d67_run(values, n);
    int32_t expected = majority_vote_boyer_moore_d67_bruteforce(values, n);
    if (expected < 0) {
        assert(!measured.has_majority);
    } else {
        assert(measured.has_majority && measured.value == expected);
    }
    if (measured.has_majority) {
        assert(measured.count > n / 2);
        size_t manual = 0;
        for (size_t i = 0; i < n; ++i) {
            if (values[i] == measured.value) ++manual;
        }
        assert(manual == measured.count);
    }
}
    return 0;
}
