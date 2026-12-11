#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(is_anagram_counts_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 69040004ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t length_a = (size_t)(state % 13ULL);
    char a[13];
    for (size_t i = 0; i < length_a; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a[i] = (char)('a' + (int)(state % 4ULL));
    }
    a[length_a] = '\0';
    size_t length_b = (size_t)(state % 13ULL);
    char b[13];
    for (size_t i = 0; i < length_b; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        b[i] = (char)('a' + (int)(state % 4ULL));
    }
    b[length_b] = '\0';
    is_anagram_counts_d69_report_t fast = is_anagram_counts_d69_check(a, b);
    int slow = is_anagram_counts_d69_sort_reference(a, b);
    assert(fast.is_anagram == slow);
    assert(fast.is_anagram == is_anagram_counts_d69_check(b, a).is_anagram);
    assert(fast.matched <= length_a);
    if (length_a != length_b) assert(fast.is_anagram == 0);
}
    return 0;
}
