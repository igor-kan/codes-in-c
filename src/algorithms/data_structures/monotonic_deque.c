/*
 * monotonic_deque.c - Sliding window minimum and maximum via monotonic deque.
 *
 * Maintains candidate indices in strictly monotone order of value. Each
 * element enters and leaves the deque at most once, yielding strictly O(n)
 * total runtime regardless of window width k.
 *
 * Time complexity: O(n).
 * Space complexity: O(n).
 */

#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static void sliding_window_min(const int64_t *arr, size_t n, size_t k, int64_t *out) {
    assert(k > 0 && k <= n);
    size_t *dq = (size_t *)malloc(n * sizeof(size_t));
    assert(dq != NULL);
    size_t head = 0, tail = 0;

    for (size_t i = 0; i < n; i++) {
        while (head < tail && dq[head] + k <= i) {
            head++;
        }
        while (head < tail && arr[dq[tail - 1]] >= arr[i]) {
            tail--;
        }
        dq[tail++] = i;
        if (i + 1 >= k) {
            out[i + 1 - k] = arr[dq[head]];
        }
    }
    free(dq);
}

static void sliding_window_max(const int64_t *arr, size_t n, size_t k, int64_t *out) {
    assert(k > 0 && k <= n);
    size_t *dq = (size_t *)malloc(n * sizeof(size_t));
    assert(dq != NULL);
    size_t head = 0, tail = 0;

    for (size_t i = 0; i < n; i++) {
        while (head < tail && dq[head] + k <= i) {
            head++;
        }
        while (head < tail && arr[dq[tail - 1]] <= arr[i]) {
            tail--;
        }
        dq[tail++] = i;
        if (i + 1 >= k) {
            out[i + 1 - k] = arr[dq[head]];
        }
    }
    free(dq);
}

int main(void) {
    enum { N = 120 };
    int64_t arr[N];
    uint64_t rng = 0x9988776655443322ULL;
    for (size_t i = 0; i < N; i++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        arr[i] = (int64_t)(rng % 200) - 100;
    }

    int64_t mins[N], maxs[N];
    const size_t ks[] = {1, 2, 5, 13, 32, N};
    for (size_t ki = 0; ki < sizeof(ks) / sizeof(ks[0]); ki++) {
        size_t k = ks[ki];
        sliding_window_min(arr, N, k, mins);
        sliding_window_max(arr, N, k, maxs);
        for (size_t i = 0; i + k <= N; i++) {
            int64_t lo = arr[i], hi = arr[i];
            for (size_t j = i + 1; j < i + k; j++) {
                if (arr[j] < lo) lo = arr[j];
                if (arr[j] > hi) hi = arr[j];
            }
            assert(mins[i] == lo);
            assert(maxs[i] == hi);
        }
    }

    printf("monotonic_deque: all tests passed\n");
    return 0;
}
