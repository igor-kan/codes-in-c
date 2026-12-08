#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(jaro_winkler_c11_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 99887766ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int length_a = (int)(state % 13ULL);
    char a[16];
    for (int i = 0; i < length_a; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a[i] = (char)('a' + (int)(state % 3ULL));
    }
    a[length_a] = '\0';
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int length_b = (int)(state % 13ULL);
    char b[16];
    for (int i = 0; i < length_b; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        b[i] = (char)('a' + (int)(state % 3ULL));
    }
    b[length_b] = '\0';
    const jaro_winkler_c11_d66_t forward = jaro_winkler_c11_d66_compare(a, b, 0.1);
    const jaro_winkler_c11_d66_t backward = jaro_winkler_c11_d66_compare(b, a, 0.1);
    assert(fabs(forward.jaro - backward.jaro) < 1e-12);
    assert(forward.jaro >= 0.0 && forward.jaro <= 1.0);
    assert(forward.winkler >= 0.0 && forward.winkler <= 1.0);
    const size_t shorter = (size_t)(length_a < length_b ? length_a : length_b);
    assert(forward.matches <= shorter);
    assert(forward.transpositions <= forward.matches / 2 + 1);
    if (length_a == length_b && strcmp(a, b) == 0) {
        assert(fabs(forward.jaro - 1.0) < 1e-12);
        assert(fabs(forward.winkler - 1.0) < 1e-12);
    }
}
    return 0;
}
