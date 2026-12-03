#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(min_path_cover_dag_c11_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 456789123ULL;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + (int)(state % 8ULL);
    int eu[64];
    int ev[64];
    size_t m = 0;
    unsigned char adj[64];
    for (int i = 0; i < 64; ++i) adj[i] = 0;
    for (int u = 0; u < n; ++u) {
        for (int v = u + 1; v < n; ++v) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if (state % 4ULL == 0ULL) {
                eu[m] = u;
                ev[m] = v;
                adj[(size_t)u * (size_t)n + (size_t)v] = 1;
                ++m;
            }
        }
    }
    min_path_cover_c11_d65_t* cover = min_path_cover_solve(n, eu, ev, m);
    assert(cover != NULL);
    int best = 0;
    int dp[256];
    for (int mask = 0; mask < (1 << n); ++mask) dp[mask] = -1000;
    dp[0] = 0;
    for (int u = 0; u < n; ++u) {
        int ndp[256];
        for (int mask = 0; mask < (1 << n); ++mask) ndp[mask] = dp[mask];
        for (int mask = 0; mask < (1 << n); ++mask) {
            if (dp[mask] < 0) continue;
            for (int v = 0; v < n; ++v) {
                if ((mask & (1 << v)) != 0) continue;
                if (adj[(size_t)u * (size_t)n + (size_t)v] == 0) continue;
                if (dp[mask] + 1 > ndp[mask | (1 << v)]) {
                    ndp[mask | (1 << v)] = dp[mask] + 1;
                }
            }
        }
        for (int mask = 0; mask < (1 << n); ++mask) dp[mask] = ndp[mask];
    }
    for (int mask = 0; mask < (1 << n); ++mask) {
        if (dp[mask] > best) best = dp[mask];
    }
    assert(cover->path_count == n - best);
    for (int v = 0; v < n; ++v) {
        if (cover->right_match[v] >= 0) {
            const int u = cover->right_match[v];
            assert(adj[(size_t)u * (size_t)n + (size_t)v] == 1);
            assert(cover->left_match[u] == v);
        }
    }
    min_path_cover_free(cover);
}
    return 0;
}
