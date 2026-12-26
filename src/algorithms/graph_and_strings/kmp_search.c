/*
 * kmp_search.c - Knuth-Morris-Pratt exact substring matching algorithm.
 *
 * Precomputes the Longest Proper Prefix which is also Suffix (LPS) table for
 * the pattern, avoiding redundant character re-comparisons during mismatches.
 *
 * Time complexity: O(n + m).
 * Space complexity: O(m).
 */

#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void compute_lps(const char *pat, size_t m, size_t *lps) {
    lps[0] = 0;
    size_t len = 0;
    for (size_t i = 1; i < m; i++) {
        while (len > 0 && pat[i] != pat[len]) {
            len = lps[len - 1];
        }
        if (pat[i] == pat[len]) {
            len++;
        }
        lps[i] = len;
    }
}

static size_t kmp_find_all(const char *text, size_t n,
                           const char *pat, size_t m,
                           size_t *out_pos, size_t max_out) {
    if (m == 0 || m > n) {
        return 0;
    }
    size_t *lps = (size_t *)malloc(m * sizeof(size_t));
    assert(lps != NULL);
    compute_lps(pat, m, lps);

    size_t found = 0;
    size_t j = 0;
    for (size_t i = 0; i < n; i++) {
        while (j > 0 && text[i] != pat[j]) {
            j = lps[j - 1];
        }
        if (text[i] == pat[j]) {
            j++;
            if (j == m) {
                if (out_pos && found < max_out) {
                    out_pos[found] = i + 1 - m;
                }
                found++;
                j = lps[j - 1];
            }
        }
    }
    free(lps);
    return found;
}

int main(void) {
    size_t pos[16];
    const char *text = "ABABDABACDABABCABABABABCABAB";
    const char *pat = "ABABCABAB";
    size_t c = kmp_find_all(text, strlen(text), pat, strlen(pat), pos, 16);
    assert(c == 2 && pos[0] == 10 && pos[1] == 19);

    /* Overlapping matches. */
    const char *t2 = "AAAAAA";
    const char *p2 = "AAA";
    c = kmp_find_all(t2, strlen(t2), p2, strlen(p2), pos, 16);
    assert(c == 4 && pos[0] == 0 && pos[1] == 1 && pos[2] == 2 && pos[3] == 3);

    /* No match case. */
    assert(kmp_find_all("hello world", 11, "xyz", 3, pos, 16) == 0);
    assert(kmp_find_all("abc", 3, "abcdef", 6, pos, 16) == 0);

    printf("kmp_search: all tests passed\n");
    return 0;
}
