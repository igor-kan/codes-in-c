/*
 * sparse_table_rmq.c - Static Sparse Table for O(1) Range Minimum Queries.
 *
 * Precomputes minima over all power-of-two length blocks [i, i + 2^k - 1].
 * Because min is idempotent (min(x, x) == x), any range [l, r] is answered
 * by overlapping two blocks in O(1) time.
 *
 * Time complexity: O(n log n) build, O(1) query.
 * Space complexity: O(n log n).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    size_t n;
    size_t levels;
    size_t *lg;
    int64_t *table; /* Flat row-major: table[k * n + i] */
} SparseTable;

static int64_t min_i64(int64_t a, int64_t b) {
    return a < b ? a : b;
}

static void rmq_build(SparseTable *st, const int64_t *arr, size_t n) {
    assert(n > 0);
    st->n = n;
    st->lg = (size_t *)malloc((n + 1) * sizeof(size_t));
    assert(st->lg != NULL);
    st->lg[1] = 0;
    for (size_t i = 2; i <= n; i++) {
        st->lg[i] = st->lg[i / 2] + 1;
    }
    st->levels = st->lg[n] + 1;
    st->table = (int64_t *)malloc(st->levels * n * sizeof(int64_t));
    assert(st->table != NULL);

    for (size_t i = 0; i < n; i++) {
        st->table[i] = arr[i];
    }
    for (size_t k = 1; k < st->levels; k++) {
        size_t half = (size_t)1 << (k - 1);
        size_t span = (size_t)1 << k;
        for (size_t i = 0; i + span <= n; i++) {
            int64_t left = st->table[(k - 1) * n + i];
            int64_t right = st->table[(k - 1) * n + i + half];
            st->table[k * n + i] = min_i64(left, right);
        }
    }
}

static int64_t rmq_query(const SparseTable *st, size_t l, size_t r) {
    assert(l <= r && r < st->n);
    size_t k = st->lg[r - l + 1];
    size_t span = (size_t)1 << k;
    return min_i64(st->table[k * st->n + l], st->table[k * st->n + r - span + 1]);
}

static void rmq_free(SparseTable *st) {
    free(st->lg);
    free(st->table);
    st->lg = NULL;
    st->table = NULL;
    st->n = 0;
    st->levels = 0;
}

int main(void) {
    enum { N = 80 };
    int64_t arr[N];
    uint64_t rng = 0xABCDEF0123456789ULL;
    for (size_t i = 0; i < N; i++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        arr[i] = (int64_t)(rng % 1000) - 500;
    }

    SparseTable st;
    rmq_build(&st, arr, N);

    /* Exhaustively check all O(N^2) intervals. */
    for (size_t l = 0; l < N; l++) {
        int64_t m = arr[l];
        for (size_t r = l; r < N; r++) {
            if (arr[r] < m) {
                m = arr[r];
            }
            assert(rmq_query(&st, l, r) == m);
        }
    }

    rmq_free(&st);
    printf("sparse_table_rmq: all tests passed\n");
    return 0;
}
