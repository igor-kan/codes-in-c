#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(palindromic_substring_count_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 55512345ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = (size_t)(state % 25ULL);
    char text[25];
    for (size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text[i] = (char)('a' + (int)(state % 3ULL));
    }
    palindromic_substring_count_d67_stats_t stats = palindromic_substring_count_d67_run(text, n);
    assert(stats.count == palindromic_substring_count_d67_bruteforce(text, n));
    assert(stats.count >= 0);
    if (n == 0) {
        assert(stats.longest_length == 0);
    } else {
        assert(stats.longest_length >= 1 && stats.longest_length <= (int64_t)n);
    }
}
    return 0;
}
