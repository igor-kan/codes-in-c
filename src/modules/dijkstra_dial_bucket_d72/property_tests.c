#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(dijkstra_dial_bucket_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72060006ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = 2U + (size_t)(state % 10ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t max_w = 1U + (size_t)(state % 8ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t source = (size_t)(state % (uint64_t)n);
    int32_t w[144];
    for (size_t i = 0U; i < n * n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t choice = state % 5ULL;
        if (choice == 0ULL) {
            w[i] = -1;
        } else {
            w[i] = (int32_t)((state / 5ULL) % (uint64_t)(max_w + 1U));
        }
    }
    dijkstra_dial_bucket_d72_report_t rep = dijkstra_dial_bucket_d72_run(w, n, source, max_w);
    assert(rep.valid == 1);
    assert(rep.dist[source] == 0);
    int32_t ref[64];
    for (size_t i = 0U; i < 64U; ++i) ref[i] = DIJKSTRA_DIAL_D72_INF;
    ref[source] = 0;
    for (size_t pass = 0U; pass + 1U < n; ++pass) {
        int changed = 0;
        for (size_t u = 0U; u < n; ++u) {
            if (ref[u] >= DIJKSTRA_DIAL_D72_INF) continue;
            for (size_t v = 0U; v < n; ++v) {
                int32_t ww = w[u * n + v];
                if (ww < 0) continue;
                int32_t cand = ref[u] + ww;
                if (cand < ref[v]) {
                    ref[v] = cand;
                    changed = 1;
                }
            }
        }
        if (!changed) break;
    }
    uint32_t reachable = 0U;
    for (size_t v = 0U; v < n; ++v) {
        assert(rep.dist[v] == ref[v]);
        if (ref[v] < DIJKSTRA_DIAL_D72_INF) ++reachable;
        if (ref[v] < DIJKSTRA_DIAL_D72_INF) {
            assert(ref[v] <= (int32_t)((n - 1U) * max_w));
        }
    }
    assert(rep.settled == reachable);
}
    return 0;
}
