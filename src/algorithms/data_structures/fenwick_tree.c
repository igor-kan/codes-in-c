/*
 * fenwick_tree.c - Binary Indexed Tree (Fenwick Tree) with order statistics.
 *
 * Supports point addition, prefix sum, range sum, and binary-lifting `kth`
 * index lookup (lower bound on cumulative non-negative frequencies).
 *
 * Time complexity: O(log n) for update, query, and kth; O(n) build.
 * Space complexity: O(n).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    size_t n;
    int64_t *bit;
} FenwickTree;

static void ft_init(FenwickTree *ft, size_t n) {
    ft->n = n;
    ft->bit = (int64_t *)calloc(n + 1, sizeof(int64_t));
    assert(ft->bit != NULL);
}

static void ft_free(FenwickTree *ft) {
    free(ft->bit);
    ft->bit = NULL;
    ft->n = 0;
}

static void ft_add(FenwickTree *ft, size_t idx, int64_t delta) {
    assert(idx < ft->n);
    for (size_t i = idx + 1; i <= ft->n; i += i & (0ULL - i)) {
        ft->bit[i] += delta;
    }
}

/* Sum over [0, idx]. */
static int64_t ft_prefix_sum(const FenwickTree *ft, size_t idx) {
    assert(idx < ft->n);
    int64_t s = 0;
    for (size_t i = idx + 1; i > 0; i -= i & (0ULL - i)) {
        s += ft->bit[i];
    }
    return s;
}

/* Sum over [l, r]. */
static int64_t ft_range_sum(const FenwickTree *ft, size_t l, size_t r) {
    assert(l <= r && r < ft->n);
    int64_t res = ft_prefix_sum(ft, r);
    if (l > 0) {
        res -= ft_prefix_sum(ft, l - 1);
    }
    return res;
}

/* Smallest index i such that prefix_sum(i) >= target (assumes non-negative entries). */
static size_t ft_lower_bound(const FenwickTree *ft, int64_t target) {
    size_t pos = 0;
    size_t step = 1;
    while ((step << 1) <= ft->n) {
        step <<= 1;
    }
    int64_t acc = 0;
    for (; step > 0; step >>= 1) {
        size_t next = pos + step;
        if (next <= ft->n && acc + ft->bit[next] < target) {
            acc += ft->bit[next];
            pos = next;
        }
    }
    return pos;
}

int main(void) {
    const size_t N = 64;
    int64_t ref[64] = {0};
    FenwickTree ft;
    ft_init(&ft, N);

    uint64_t rng = 42ULL;
    for (int step = 0; step < 500; step++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t idx = (size_t)(rng % N);
        int64_t val = (int64_t)((rng >> 32) % 20) + 1;
        ref[idx] += val;
        ft_add(&ft, idx, val);
    }

    for (size_t l = 0; l < N; l++) {
        int64_t s = 0;
        for (size_t r = l; r < N; r++) {
            s += ref[r];
            assert(ft_range_sum(&ft, l, r) == s);
        }
    }

    /* Verify binary-lifting lower bound against linear scan. */
    int64_t total = ft_prefix_sum(&ft, N - 1);
    for (int64_t target = 1; target <= total; target += 17) {
        size_t got = ft_lower_bound(&ft, target);
        int64_t acc = 0;
        size_t expected = 0;
        while (expected < N && acc + ref[expected] < target) {
            acc += ref[expected++];
        }
        assert(got == expected);
    }

    ft_free(&ft);
    printf("fenwick_tree: all tests passed\n");
    return 0;
}
