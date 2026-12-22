#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bitap_fuzzy_match_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72070007ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t m = 1U + (size_t)(state % 8ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 21ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    uint32_t threshold = (uint32_t)(state % 5ULL);
    uint8_t pat[8];
    uint8_t txt[20];
    for (size_t i = 0U; i < m; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        pat[i] = (uint8_t)('a' + (state % 4ULL));
    }
    for (size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        txt[i] = (uint8_t)('a' + (state % 4ULL));
    }
    bitap_fuzzy_match_d72_report_t rep = bitap_fuzzy_match_d72_search(pat, m, txt, n, threshold);
    assert(rep.valid == 1);
    if (n == 0U) {
        assert(rep.best_distance == (uint32_t)m);
        assert(rep.best_end == -1);
        assert(rep.positions_within == 0U);
        continue;
    }
    int dp[9][22];
    for (size_t j = 0U; j <= n; ++j) dp[0][j] = 0;
    for (size_t i = 0U; i <= m; ++i) dp[i][0] = (int)i;
    for (size_t i = 1U; i <= m; ++i) {
        for (size_t j = 1U; j <= n; ++j) {
            int cost = (pat[i - 1U] == txt[j - 1U]) ? 0 : 1;
            int best = dp[i - 1U][j] + 1;
            if (dp[i][j - 1U] + 1 < best) best = dp[i][j - 1U] + 1;
            if (dp[i - 1U][j - 1U] + cost < best) best = dp[i - 1U][j - 1U] + cost;
            dp[i][j] = best;
        }
    }
    int best_dist = 1000;
    int64_t best_end = -1;
    uint32_t within = 0U;
    for (size_t j = 1U; j <= n; ++j) {
        int val = dp[m][j];
        if ((uint32_t)val <= threshold) ++within;
        if (val < best_dist) {
            best_dist = val;
            best_end = (int64_t)(j - 1U);
        }
    }
    assert(rep.best_distance == (uint32_t)best_dist);
    assert(rep.best_end == best_end);
    assert(rep.positions_within == within);
}
    return 0;
}
