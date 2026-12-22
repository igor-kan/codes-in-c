#include "interface.h"
#include <math.h>
#include <string.h>

viterbi_hmm_decode_d72_report_t viterbi_hmm_decode_d72_run(
    const double* log_start,
    const double* log_trans,
    const double* log_emit,
    size_t states,
    size_t steps) {
    viterbi_hmm_decode_d72_report_t report;
    memset(&report, 0, sizeof(report));
    report.best_state = -1;
    if (log_start == NULL || log_trans == NULL || log_emit == NULL) return report;
    if (states == 0U || states > VITERBI_HMM_D72_MAX_STATES) return report;
    if (steps == 0U || steps > VITERBI_HMM_D72_MAX_STEPS) return report;
    double dp[VITERBI_HMM_D72_MAX_STEPS][VITERBI_HMM_D72_MAX_STATES];
    int32_t back[VITERBI_HMM_D72_MAX_STEPS][VITERBI_HMM_D72_MAX_STATES];
    memset(dp, 0, sizeof(dp));
    memset(back, 0, sizeof(back));
    for (size_t s = 0U; s < states; ++s) {
        dp[0][s] = log_start[s] + log_emit[s];
        back[0][s] = (int32_t)s;
    }
    for (size_t t = 1U; t < steps; ++t) {
        for (size_t s = 0U; s < states; ++s) {
            double best = dp[t - 1U][0U] + log_trans[s];
            size_t best_prev = 0U;
            for (size_t p = 1U; p < states; ++p) {
                double cand = dp[t - 1U][p] + log_trans[p * states + s];
                if (cand > best) {
                    best = cand;
                    best_prev = p;
                }
            }
            dp[t][s] = best + log_emit[t * states + s];
            back[t][s] = (int32_t)best_prev;
        }
    }
    size_t best_state = 0U;
    double best_score = dp[steps - 1U][0U];
    for (size_t s = 1U; s < states; ++s) {
        if (dp[steps - 1U][s] > best_score) {
            best_score = dp[steps - 1U][s];
            best_state = s;
        }
    }
    report.best_state = (int32_t)best_state;
    report.best_score = best_score;
    report.steps = (uint32_t)steps;
    report.valid = 1;
    size_t cur = best_state;
    for (size_t t = steps; t-- > 0U;) {
        report.path[t] = (int32_t)cur;
        cur = (size_t)back[t][cur];
    }
    return report;
}
