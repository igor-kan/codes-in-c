/*
 * welford_stats.c - Welford online mean/variance and Chan parallel merge.
 *
 * Computes numerically stable sample mean, variance, min, and max in a single
 * streaming pass without catastrophic cancellation, and merges independent
 * accumulators cleanly using Chan's parallel variance formula.
 *
 * Time complexity: O(1) per sample and per merge.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

typedef struct {
    size_t n;
    double mean;
    double m2;
    double min_val;
    double max_val;
} WelfordStats;

static void ws_init(WelfordStats *s) {
    s->n = 0;
    s->mean = 0.0;
    s->m2 = 0.0;
    s->min_val = 0.0;
    s->max_val = 0.0;
}

static void ws_push(WelfordStats *s, double x) {
    if (s->n == 0) {
        s->min_val = x;
        s->max_val = x;
    } else {
        if (x < s->min_val) s->min_val = x;
        if (x > s->max_val) s->max_val = x;
    }
    s->n++;
    double delta = x - s->mean;
    s->mean += delta / (double)s->n;
    double delta2 = x - s->mean;
    s->m2 += delta * delta2;
}

static WelfordStats ws_merge(const WelfordStats *a, const WelfordStats *b) {
    if (a->n == 0) return *b;
    if (b->n == 0) return *a;
    WelfordStats out;
    out.n = a->n + b->n;
    double delta = b->mean - a->mean;
    out.mean = a->mean + delta * ((double)b->n / (double)out.n);
    out.m2 = a->m2 + b->m2 + delta * delta * ((double)a->n * (double)b->n / (double)out.n);
    out.min_val = a->min_val < b->min_val ? a->min_val : b->min_val;
    out.max_val = a->max_val > b->max_val ? a->max_val : b->max_val;
    return out;
}

static double ws_sample_var(const WelfordStats *s) {
    assert(s->n >= 2);
    return s->m2 / (double)(s->n - 1);
}

int main(void) {
    /* Catastrophic cancellation stress test: large offset + small variance. */
    const double base = 1e9;
    const double offsets[6] = {1.0, 2.0, 3.0, 4.0, 5.0, 6.0};
    WelfordStats full, left, right;
    ws_init(&full);
    ws_init(&left);
    ws_init(&right);

    for (size_t i = 0; i < 6; i++) {
        double v = base + offsets[i];
        ws_push(&full, v);
        if (i < 3) ws_push(&left, v);
        else ws_push(&right, v);
    }

    WelfordStats merged = ws_merge(&left, &right);
    /* Exact sample variance of {1,2,3,4,5,6} is 3.5. */
    assert(fabs(full.mean - (base + 3.5)) < 1e-6);
    assert(fabs(ws_sample_var(&full) - 3.5) < 1e-9);
    assert(fabs(merged.mean - full.mean) < 1e-6);
    assert(fabs(ws_sample_var(&merged) - 3.5) < 1e-9);
    assert(merged.min_val == base + 1.0);
    assert(merged.max_val == base + 6.0);

    printf("welford_stats: all tests passed\n");
    return 0;
}
