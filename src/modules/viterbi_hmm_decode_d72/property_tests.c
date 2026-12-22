#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(viterbi_hmm_decode_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72030003ULL;
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t states = 2U + (size_t)(state % 3ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t steps = 1U + (size_t)(state % 5ULL);
    double start[4];
    double trans[16];
    double emit[20];
    for (size_t s = 0U; s < states; ++s) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        start[s] = -((double)(state % 500ULL) / 50.0);
    }
    for (size_t i = 0U; i < states * states; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        trans[i] = -((double)(state % 500ULL) / 50.0);
    }
    for (size_t i = 0U; i < steps * states; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        emit[i] = -((double)(state % 500ULL) / 50.0);
    }
    viterbi_hmm_decode_d72_report_t rep = viterbi_hmm_decode_d72_run(start, trans, emit, states, steps);
    assert(rep.valid == 1 && rep.steps == (uint32_t)steps);
    for (size_t t = 0U; t < steps; ++t) {
        assert(rep.path[t] >= 0 && (size_t)rep.path[t] < states);
    }
    double path_score = start[(size_t)rep.path[0]] + emit[(size_t)rep.path[0]];
    for (size_t t = 1U; t < steps; ++t) {
        size_t prev = (size_t)rep.path[t - 1U];
        size_t cur = (size_t)rep.path[t];
        path_score += trans[prev * states + cur] + emit[t * states + cur];
    }
    assert(fabs(path_score - rep.best_score) < 1e-9);
    uint64_t total_paths = 1ULL;
    for (size_t t = 0U; t < steps; ++t) total_paths *= (uint64_t)states;
    double brute = -1e300;
    for (uint64_t code = 0ULL; code < total_paths; ++code) {
        uint64_t tmp = code;
        size_t p0 = (size_t)(tmp % (uint64_t)states);
        tmp /= (uint64_t)states;
        double score = start[p0] + emit[p0];
        size_t prev = p0;
        for (size_t t = 1U; t < steps; ++t) {
            size_t cur = (size_t)(tmp % (uint64_t)states);
            tmp /= (uint64_t)states;
            score += trans[prev * states + cur] + emit[t * states + cur];
            prev = cur;
        }
        if (score > brute) brute = score;
    }
    assert(fabs(brute - rep.best_score) < 1e-9);
}
    return 0;
}
