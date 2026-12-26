/*
 * segment_tree_lazy.c - Lazy-propagation Segment Tree (range add, range sum).
 *
 * Supports arbitrary interval additions [l, r] += delta and interval sum
 * queries in O(log n) worst-case time using deferred tag push-down.
 *
 * Time complexity: O(n) build, O(log n) range add and range query.
 * Space complexity: O(n) (4n tree and lazy arrays).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    size_t n;
    int64_t *sum;
    int64_t *lazy;
} SegTree;

static void st_init(SegTree *st, const int64_t *arr, size_t n) {
    assert(n > 0);
    st->n = n;
    st->sum = (int64_t *)calloc(4 * n, sizeof(int64_t));
    st->lazy = (int64_t *)calloc(4 * n, sizeof(int64_t));
    assert(st->sum != NULL && st->lazy != NULL);

    /* Iterative fill via recursive helper? Use explicit build below. */
    (void)arr;
}

static void st_build_node(SegTree *st, const int64_t *arr, size_t node, size_t l, size_t r) {
    if (l == r) {
        st->sum[node] = arr[l];
        return;
    }
    size_t mid = l + (r - l) / 2;
    st_build_node(st, arr, node * 2, l, mid);
    st_build_node(st, arr, node * 2 + 1, mid + 1, r);
    st->sum[node] = st->sum[node * 2] + st->sum[node * 2 + 1];
}

static void st_push(SegTree *st, size_t node, size_t l, size_t r) {
    if (st->lazy[node] != 0) {
        size_t mid = l + (r - l) / 2;
        int64_t tag = st->lazy[node];
        st->sum[node * 2] += tag * (int64_t)(mid - l + 1);
        st->lazy[node * 2] += tag;
        st->sum[node * 2 + 1] += tag * (int64_t)(r - mid);
        st->lazy[node * 2 + 1] += tag;
        st->lazy[node] = 0;
    }
}

static void st_add_node(SegTree *st, size_t node, size_t l, size_t r,
                        size_t ql, size_t qr, int64_t delta) {
    if (ql <= l && r <= qr) {
        st->sum[node] += delta * (int64_t)(r - l + 1);
        st->lazy[node] += delta;
        return;
    }
    st_push(st, node, l, r);
    size_t mid = l + (r - l) / 2;
    if (ql <= mid) {
        st_add_node(st, node * 2, l, mid, ql, qr, delta);
    }
    if (qr > mid) {
        st_add_node(st, node * 2 + 1, mid + 1, r, ql, qr, delta);
    }
    st->sum[node] = st->sum[node * 2] + st->sum[node * 2 + 1];
}

static int64_t st_query_node(SegTree *st, size_t node, size_t l, size_t r,
                             size_t ql, size_t qr) {
    if (ql <= l && r <= qr) {
        return st->sum[node];
    }
    st_push(st, node, l, r);
    size_t mid = l + (r - l) / 2;
    int64_t res = 0;
    if (ql <= mid) {
        res += st_query_node(st, node * 2, l, mid, ql, qr);
    }
    if (qr > mid) {
        res += st_query_node(st, node * 2 + 1, mid + 1, r, ql, qr);
    }
    return res;
}

static void st_range_add(SegTree *st, size_t ql, size_t qr, int64_t delta) {
    assert(ql <= qr && qr < st->n);
    st_add_node(st, 1, 0, st->n - 1, ql, qr, delta);
}

static int64_t st_range_sum(SegTree *st, size_t ql, size_t qr) {
    assert(ql <= qr && qr < st->n);
    return st_query_node(st, 1, 0, st->n - 1, ql, qr);
}

static void st_free(SegTree *st) {
    free(st->sum);
    free(st->lazy);
    st->sum = NULL;
    st->lazy = NULL;
    st->n = 0;
}

int main(void) {
    enum { N = 128 };
    int64_t ref[N];
    for (size_t i = 0; i < N; i++) {
        ref[i] = (int64_t)(i * 3) - 100;
    }

    SegTree st;
    st_init(&st, ref, N);
    st_build_node(&st, ref, 1, 0, N - 1);

    uint64_t rng = 0x1337C0DEULL;
    for (int op = 0; op < 600; op++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t a = (size_t)(rng % N);
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t b = (size_t)(rng % N);
        if (a > b) { size_t tmp = a; a = b; b = tmp; }

        if ((op & 1) == 0) {
            int64_t delta = (int64_t)((rng >> 32) % 41) - 20;
            st_range_add(&st, a, b, delta);
            for (size_t i = a; i <= b; i++) {
                ref[i] += delta;
            }
        } else {
            int64_t expected = 0;
            for (size_t i = a; i <= b; i++) {
                expected += ref[i];
            }
            assert(st_range_sum(&st, a, b) == expected);
        }
    }

    st_free(&st);
    printf("segment_tree_lazy: all tests passed\n");
    return 0;
}
