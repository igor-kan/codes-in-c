/*
 * levenshtein_dp.c - Space-optimized Levenshtein edit distance.
 *
 * Computes minimum single-character insertions, deletions, and substitutions
 * to transform string `a` into string `b` using only two 1D DP rows.
 *
 * Time complexity: O(|a| * |b|).
 * Space complexity: O(min(|a|, |b|)).
 */

#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static size_t min3(size_t a, size_t b, size_t c) {
    size_t m = a < b ? a : b;
    return m < c ? m : c;
}

static size_t levenshtein_distance(const char *a, const char *b) {
    size_t n = strlen(a);
    size_t m = strlen(b);
    if (n < m) {
        const char *ts = a; a = b; b = ts;
        size_t tl = n; n = m; m = tl;
    }
    if (m == 0) {
        return n;
    }

    size_t *prev = (size_t *)malloc((m + 1) * sizeof(size_t));
    size_t *curr = (size_t *)malloc((m + 1) * sizeof(size_t));
    assert(prev != NULL && curr != NULL);

    for (size_t j = 0; j <= m; j++) {
        prev[j] = j;
    }
    for (size_t i = 1; i <= n; i++) {
        curr[0] = i;
        for (size_t j = 1; j <= m; j++) {
            size_t cost = (a[i - 1] == b[j - 1]) ? 0 : 1;
            curr[j] = min3(prev[j] + 1, curr[j - 1] + 1, prev[j - 1] + cost);
        }
        size_t *tmp = prev;
        prev = curr;
        curr = tmp;
    }

    size_t dist = prev[m];
    free(prev);
    free(curr);
    return dist;
}

int main(void) {
    assert(levenshtein_distance("", "") == 0);
    assert(levenshtein_distance("abc", "") == 3);
    assert(levenshtein_distance("", "xyz") == 3);
    assert(levenshtein_distance("same", "same") == 0);
    assert(levenshtein_distance("kitten", "sitting") == 3);
    assert(levenshtein_distance("saturday", "sunday") == 3);
    assert(levenshtein_distance("flaw", "lawn") == 2);

    /* Symmetry & triangle inequality checks. */
    const char *w1 = "algorithm", *w2 = "logarithm", *w3 = "rhythm";
    assert(levenshtein_distance(w1, w2) == levenshtein_distance(w2, w1));
    assert(levenshtein_distance(w1, w3) <=
           levenshtein_distance(w1, w2) + levenshtein_distance(w2, w3));

    printf("levenshtein_dp: all tests passed\n");
    return 0;
}
