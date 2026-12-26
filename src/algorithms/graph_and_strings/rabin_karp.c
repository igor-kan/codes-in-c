/*
 * rabin_karp.c - Double-hash Rabin-Karp rolling substring search.
 *
 * Computes two independent polynomial rolling hashes modulo large primes
 * (1e9+7 and 1e9+9) to virtually eliminate spurious hash collisions while
 * scanning text in O(n + m) expected time.
 *
 * Time complexity: O(n + m) expected.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static const uint64_t MOD1 = 1000000007ULL;
static const uint64_t MOD2 = 1000000009ULL;
static const uint64_t BASE1 = 131ULL;
static const uint64_t BASE2 = 137ULL;

static size_t rabin_karp_count(const char *text, size_t n,
                               const char *pat, size_t m,
                               size_t *first_match) {
    if (m == 0 || m > n) {
        return 0;
    }

    uint64_t p1 = 1, p2 = 1;
    uint64_t ph1 = 0, ph2 = 0;
    uint64_t th1 = 0, th2 = 0;

    for (size_t i = 0; i < m; i++) {
        uint64_t pc = (uint8_t)pat[i];
        uint64_t tc = (uint8_t)text[i];
        ph1 = (ph1 * BASE1 + pc) % MOD1;
        ph2 = (ph2 * BASE2 + pc) % MOD2;
        th1 = (th1 * BASE1 + tc) % MOD1;
        th2 = (th2 * BASE2 + tc) % MOD2;
        if (i + 1 < m) {
            p1 = (p1 * BASE1) % MOD1;
            p2 = (p2 * BASE2) % MOD2;
        }
    }

    size_t count = 0;
    for (size_t i = 0; i + m <= n; i++) {
        if (th1 == ph1 && th2 == ph2 && memcmp(text + i, pat, m) == 0) {
            if (count == 0 && first_match) {
                *first_match = i;
            }
            count++;
        }
        if (i + m < n) {
            uint64_t out_c = (uint8_t)text[i];
            uint64_t in_c = (uint8_t)text[i + m];
            th1 = (th1 + MOD1 - (out_c * p1) % MOD1) % MOD1;
            th1 = (th1 * BASE1 + in_c) % MOD1;
            th2 = (th2 + MOD2 - (out_c * p2) % MOD2) % MOD2;
            th2 = (th2 * BASE2 + in_c) % MOD2;
        }
    }
    return count;
}

int main(void) {
    size_t first = 0;
    const char *txt = "the quick brown fox jumps over the lazy dog; the fox runs";
    size_t c = rabin_karp_count(txt, strlen(txt), "the", 3, &first);
    assert(c == 3 && first == 0);

    c = rabin_karp_count(txt, strlen(txt), "fox", 3, &first);
    assert(c == 2 && first == 16);

    assert(rabin_karp_count("abababa", 7, "aba", 3, &first) == 3 && first == 0);
    assert(rabin_karp_count("abcdef", 6, "gh", 2, &first) == 0);
    assert(rabin_karp_count("ab", 2, "abc", 3, &first) == 0);

    printf("rabin_karp: all tests passed\n");
    return 0;
}
