/*
 * z_algorithm.c - Linear-time Z-function and shortest string period detection.
 *
 * For a string s of length n, z[i] is the length of the longest substring
 * starting at i that matches a prefix of s. Maintains the rightmost Z-box
 * [l, r] to achieve strictly linear runtime.
 *
 * Time complexity: O(n).
 * Space complexity: O(n).
 */

#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void build_z(const char *s, size_t n, size_t *z) {
    if (n == 0) {
        return;
    }
    z[0] = n;
    size_t l = 0, r = 0;
    for (size_t i = 1; i < n; i++) {
        if (i <= r) {
            size_t k = i - l;
            size_t rem = r - i + 1;
            z[i] = z[k] < rem ? z[k] : rem;
        } else {
            z[i] = 0;
        }
        while (i + z[i] < n && s[z[i]] == s[i + z[i]]) {
            z[i]++;
        }
        if (i + z[i] > r + 1) {
            l = i;
            r = i + z[i] - 1;
        }
    }
}

static size_t shortest_period(const char *s, size_t n) {
    if (n == 0) {
        return 0;
    }
    size_t *z = (size_t *)malloc(n * sizeof(size_t));
    assert(z != NULL);
    build_z(s, n, z);
    size_t period = n;
    for (size_t i = 1; i < n; i++) {
        if (i + z[i] == n && (n % i) == 0) {
            period = i;
            break;
        }
    }
    free(z);
    return period;
}

int main(void) {
    const char *s = "aabcaabxaaaz";
    size_t n = strlen(s);
    size_t z[16];
    build_z(s, n, z);
    const size_t expected[12] = {12, 1, 0, 0, 3, 1, 0, 0, 2, 2, 1, 0};
    for (size_t i = 0; i < n; i++) {
        assert(z[i] == expected[i]);
    }

    assert(shortest_period("abababab", 8) == 2);
    assert(shortest_period("abcabcabc", 9) == 3);
    assert(shortest_period("abcdef", 6) == 6);
    assert(shortest_period("zzzzz", 5) == 1);

    printf("z_algorithm: all tests passed\n");
    return 0;
}
