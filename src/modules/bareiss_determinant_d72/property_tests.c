#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(bareiss_determinant_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72040004ULL;
for (int trial = 0; trial < 100; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = 1U + (size_t)(state % 4ULL);
    int64_t mat[16];
    for (size_t i = 0U; i < n * n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        mat[i] = (int64_t)(state % 11ULL) - 5;
    }
    bareiss_determinant_d72_report_t rep = bareiss_determinant_d72_run(mat, n);
    assert(rep.valid == 1 && rep.overflow == 0);
    uint64_t perm_total = 1ULL;
    for (size_t k = 0U; k < n; ++k) perm_total *= (uint64_t)n;
    int64_t expected = 0;
    for (uint64_t code = 0ULL; code < perm_total; ++code) {
        uint64_t tmp = code;
        int perm[4] = {0, 0, 0, 0};
        int used[4] = {0, 0, 0, 0};
        int bad = 0;
        for (size_t i = 0U; i < n; ++i) {
            perm[i] = (int)(tmp % (uint64_t)n);
            tmp /= (uint64_t)n;
            if (used[perm[i]]) bad = 1;
            used[perm[i]] = 1;
        }
        if (bad) continue;
        int inv = 0;
        for (size_t i = 0U; i < n; ++i) {
            for (size_t j = i + 1U; j < n; ++j) {
                if (perm[i] > perm[j]) ++inv;
            }
        }
        __int128 prod = 1;
        for (size_t i = 0U; i < n; ++i) {
            prod *= (__int128)mat[i * n + (size_t)perm[i]];
        }
        if ((inv & 1) != 0) expected -= (int64_t)prod;
        else expected += (int64_t)prod;
    }
    assert(rep.det == expected);
    assert(rep.singular == (expected == 0 ? 1 : 0));
    int64_t trans[16];
    for (size_t i = 0U; i < n; ++i) {
        for (size_t j = 0U; j < n; ++j) {
            trans[j * n + i] = mat[i * n + j];
        }
    }
    bareiss_determinant_d72_report_t rt = bareiss_determinant_d72_run(trans, n);
    assert(rt.valid == 1 && rt.det == expected);
}
    return 0;
}
