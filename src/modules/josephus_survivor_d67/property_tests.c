#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(josephus_survivor_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (int32_t n = 1; n <= 60; ++n) {
    for (int32_t k = 1; k <= 10; ++k) {
        josephus_survivor_d67_result_t fast = josephus_survivor_d67_run(n, k);
        josephus_survivor_d67_result_t slow = josephus_survivor_d67_simulate(n, k);
        assert(fast.survivor == slow.survivor);
        assert(fast.survivor >= 0 && fast.survivor < n);
        assert(fast.count == n && fast.step == k);
    }
}
uint64_t state = 27182818ULL;
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t n = 1 + (int32_t)(state % 40ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t k = 1 + (int32_t)(state % 15ULL);
    assert(josephus_survivor_d67_run(n, k).survivor ==
           josephus_survivor_d67_simulate(n, k).survivor);
}
    return 0;
}
