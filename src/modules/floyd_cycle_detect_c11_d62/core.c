#include "interface.h"
#include <math.h>
#include <string.h>

static int64_t floyd_next(const int32_t* succ, int64_t n, int64_t cur) {
    if (cur < 0 || cur >= n) return -1;
    const int32_t nxt = succ[cur];
    if (nxt < 0 || nxt >= n) return -1;
    return (int64_t)nxt;
}

floyd_cycle_t floyd_analyze(const int32_t* succ, int64_t n, int64_t start) {
    floyd_cycle_t out;
    out.has_cycle = false;
    out.tail = 0;
    out.loop_len = 0;
    if (succ == NULL || n <= 0 || start < 0 || start >= n) return out;
    int64_t slow = floyd_next(succ, n, start);
    int64_t fast = floyd_next(succ, n, slow);
    if (slow < 0 || fast < 0) return out;
    while (slow != fast) {
        slow = floyd_next(succ, n, slow);
        fast = floyd_next(succ, n, floyd_next(succ, n, fast));
        if (slow < 0 || fast < 0) return out;
    }
    int64_t mu = 0;
    slow = start;
    while (slow != fast) {
        slow = floyd_next(succ, n, slow);
        fast = floyd_next(succ, n, fast);
        if (slow < 0 || fast < 0) return out;
        mu += 1;
    }
    int64_t lam = 1;
    fast = floyd_next(succ, n, fast);
    while (fast != slow) {
        fast = floyd_next(succ, n, fast);
        if (fast < 0) return out;
        lam += 1;
    }
    out.has_cycle = true;
    out.tail = mu;
    out.loop_len = lam;
    return out;
}

int64_t floyd_cycle_len(const int32_t* succ, int64_t n, int64_t start) {
    return floyd_analyze(succ, n, start).loop_len;
}

int64_t floyd_step_count(const int32_t* succ, int64_t n, int64_t start) {
    if (succ == NULL || n <= 0 || start < 0 || start >= n) return 0;
    const floyd_cycle_t info = floyd_analyze(succ, n, start);
    if (info.has_cycle) return info.tail + info.loop_len;
    int64_t steps = 0;
    int64_t cur = start;
    while (cur >= 0 && steps <= n) {
        steps += 1;
        cur = floyd_next(succ, n, cur);
    }
    return steps;
}
