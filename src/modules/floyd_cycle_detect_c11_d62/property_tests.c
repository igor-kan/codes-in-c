#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(floyd_cycle_detect_c11_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const int64_t n = 12;
    int32_t succ[12];
    for (int variant = 0; variant < 4; ++variant) {
        for (int64_t i = 0; i < n; ++i) {
            int64_t nxt = (i * (variant + 3) + 5) % n;
            if (variant == 1 && i % 4 == 0) nxt = -1;
            if (variant == 2 && i == n - 1) nxt = 0;
            if (variant == 3) nxt = (i + 1) % n;
            succ[i] = (int32_t)nxt;
        }
        for (int64_t s = 0; s < n; ++s) {
            int64_t seen[12];
            for (int64_t i = 0; i < n; ++i) seen[i] = -1;
            int64_t cur = s;
            int64_t steps = 0;
            while (cur >= 0 && seen[cur] < 0) {
                seen[cur] = steps;
                steps += 1;
                const int32_t nxt = succ[cur];
                cur = (nxt < 0 || nxt >= n) ? -1 : (int64_t)nxt;
            }
            floyd_cycle_t got = floyd_analyze(succ, n, s);
            if (cur >= 0) {
                const int64_t mu = seen[cur];
                const int64_t lam = steps - mu;
                assert(got.has_cycle);
                assert(got.tail == mu && got.loop_len == lam);
                int64_t walk = s;
                for (int64_t i = 0; i < mu; ++i) walk = succ[walk];
                int64_t looped = walk;
                for (int64_t i = 0; i < lam; ++i) looped = succ[looped];
                assert(looped == walk);
                assert(floyd_cycle_len(succ, n, s) == lam);
            } else {
                assert(!got.has_cycle && got.tail == 0 && got.loop_len == 0);
            }
            assert(floyd_step_count(succ, n, s) == steps);
        }
    }
    return 0;
}
