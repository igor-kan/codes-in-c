#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(collatz_stopping_time_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (uint64_t seed = 1; seed <= 2000; ++seed) {
    collatz_stopping_time_d68_result_t measured = collatz_stopping_time_d68_run(seed);
    assert(measured.steps == collatz_stopping_time_d68_bruteforce(seed));
    assert(measured.peak >= seed);
    uint64_t replay = seed;
    uint64_t replay_peak = seed;
    uint64_t replay_steps = 0;
    while (replay != 1) {
        replay = ((replay & 1ULL) == 0ULL) ? (replay >> 1) : (3ULL * replay + 1ULL);
        if (replay > replay_peak) replay_peak = replay;
        ++replay_steps;
    }
    assert(measured.steps == replay_steps);
    assert(measured.peak == replay_peak);
}
uint64_t state = 68000006ULL;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint64_t seed = 1ULL + (state % 1000000ULL);
    collatz_stopping_time_d68_result_t measured = collatz_stopping_time_d68_run(seed);
    assert(measured.steps == collatz_stopping_time_d68_bruteforce(seed));
    assert(measured.peak >= seed);
}
    return 0;
}
