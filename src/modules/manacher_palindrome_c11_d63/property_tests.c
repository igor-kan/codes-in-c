#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(manacher_palindrome_c11_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 2718;
    for (int trial = 0; trial < 40; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const size_t n = (size_t)(state % 21u);
        char text[21];
        for (size_t i = 0; i < n; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            text[i] = (char)('a' + (int)(state % 3u));
        }
        const manacher_result_t res = manacher_compute(text, n);
        assert(res.length == (int32_t)n);
        int32_t brute = 0;
        for (size_t start = 0; start < n; ++start) {
            for (size_t len = 1; start + len <= n; ++len) {
                const bool pal = manacher_is_palindrome(text, n, (int32_t)start, (int32_t)len);
                int32_t lo = (int32_t)start;
                int32_t hi = (int32_t)(start + len - 1);
                bool direct = true;
                while (lo < hi) {
                    if (text[lo] != text[hi]) {
                        direct = false;
                        break;
                    }
                    ++lo;
                    --hi;
                }
                assert(pal == direct);
                if (pal && (int32_t)len > brute) brute = (int32_t)len;
            }
        }
        assert(manacher_longest(&res) == brute);
        for (int32_t i = 0; i < res.length; ++i) {
            const int32_t odd_len = 2 * res.odd[i] - 1;
            const int32_t odd_start = i - res.odd[i] + 1;
            assert(manacher_is_palindrome(text, n, odd_start, odd_len));
            if (res.even[i] > 0) {
                const int32_t even_len = 2 * res.even[i];
                const int32_t even_start = i - res.even[i];
                assert(manacher_is_palindrome(text, n, even_start, even_len));
            }
        }
    }
    return 0;
}
