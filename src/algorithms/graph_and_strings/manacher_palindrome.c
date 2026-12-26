/*
 * manacher_palindrome.c - Manacher's O(n) longest palindromic substring.
 *
 * Computes both odd-length radii d1[i] and even-length radii d2[i] around
 * every center in linear time by exploiting palindrome mirror symmetry inside
 * the rightmost known palindrome [l, r].
 *
 * Time complexity: O(n).
 * Space complexity: O(n).
 */

#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void manacher_longest(const char *s, size_t n, size_t *out_start, size_t *out_len) {
    if (n == 0) {
        *out_start = 0;
        *out_len = 0;
        return;
    }
    size_t *d1 = (size_t *)calloc(n, sizeof(size_t));
    size_t *d2 = (size_t *)calloc(n, sizeof(size_t));
    assert(d1 != NULL && d2 != NULL);

    /* Odd-length palindromes centered at i. */
    int li = 0, ri = -1;
    for (size_t i = 0; i < n; i++) {
        int k = ((int)i > ri) ? 1 : (((int)d1[li + ri - (int)i] < ri - (int)i + 1)
                                         ? (int)d1[li + ri - (int)i]
                                         : ri - (int)i + 1);
        while ((int)i - k >= 0 && i + (size_t)k < n && s[(int)i - k] == s[i + (size_t)k]) {
            k++;
        }
        d1[i] = (size_t)k;
        if ((int)i + k - 1 > ri) {
            li = (int)i - k + 1;
            ri = (int)i + k - 1;
        }
    }

    /* Even-length palindromes centered between i-1 and i. */
    li = 0;
    ri = -1;
    for (size_t i = 0; i < n; i++) {
        int k = ((int)i > ri) ? 0 : (((int)d2[li + ri - (int)i + 1] < ri - (int)i + 1)
                                         ? (int)d2[li + ri - (int)i + 1]
                                         : ri - (int)i + 1);
        while ((int)i - k - 1 >= 0 && i + (size_t)k < n && s[(int)i - k - 1] == s[i + (size_t)k]) {
            k++;
        }
        d2[i] = (size_t)k;
        if ((int)i + k - 1 > ri) {
            li = (int)i - k;
            ri = (int)i + k - 1;
        }
    }

    size_t best_start = 0, best_len = 1;
    for (size_t i = 0; i < n; i++) {
        size_t len1 = 2 * d1[i] - 1;
        if (len1 > best_len) {
            best_len = len1;
            best_start = i + 1 - d1[i];
        }
        size_t len2 = 2 * d2[i];
        if (len2 > best_len) {
            best_len = len2;
            best_start = i - d2[i];
        }
    }

    *out_start = best_start;
    *out_len = best_len;
    free(d1);
    free(d2);
}

static int is_palindrome(const char *s, size_t len) {
    for (size_t i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    size_t st = 0, ln = 0;

    const char *s1 = "babad";
    manacher_longest(s1, strlen(s1), &st, &ln);
    assert(ln == 3 && is_palindrome(s1 + st, ln));

    const char *s2 = "cbbd";
    manacher_longest(s2, strlen(s2), &st, &ln);
    assert(ln == 2 && st == 1 && is_palindrome(s2 + st, ln));

    const char *s3 = "forgeeksskeegfor";
    manacher_longest(s3, strlen(s3), &st, &ln);
    assert(ln == 10 && st == 3 && memcmp(s3 + st, "geeksskeeg", 10) == 0);

    const char *s4 = "racecar";
    manacher_longest(s4, strlen(s4), &st, &ln);
    assert(ln == 7 && st == 0);

    manacher_longest("x", 1, &st, &ln);
    assert(ln == 1 && st == 0);

    printf("manacher_palindrome: all tests passed\n");
    return 0;
}
