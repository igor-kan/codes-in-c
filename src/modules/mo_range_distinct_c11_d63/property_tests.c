#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(mo_range_distinct_c11_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 31337;
    for (int trial = 0; trial < 40; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const size_t n = 1 + (size_t)(state % 24u);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const size_t qcount = 1 + (size_t)(state % 12u);
        int32_t values[24];
        for (size_t i = 0; i < n; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            values[i] = (int32_t)(state % 5u);
        }
        mo_query_t queries[12];
        int32_t expected[12];
        for (size_t qi = 0; qi < qcount; ++qi) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            int32_t a = (int32_t)(state % (uint64_t)n);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            int32_t b = (int32_t)(state % (uint64_t)n);
            if (a > b) {
                const int32_t t = a;
                a = b;
                b = t;
            }
            queries[qi].left = a;
            queries[qi].right = b;
            queries[qi].index = (int32_t)qi;
            int32_t seen[5] = {0, 0, 0, 0, 0};
            int32_t distinct = 0;
            for (int32_t p = a; p <= b; ++p) {
                const int32_t v = values[p];
                if (seen[v] == 0) ++distinct;
                seen[v] = 1;
            }
            expected[qi] = distinct;
        }
        int32_t answers[12];
        mo_sort_queries(queries, qcount, (int32_t)mo_block_size(n));
        mo_range_distinct(values, n, queries, qcount, 5, answers);
        for (size_t qi = 0; qi < qcount; ++qi) {
            assert(answers[qi] == expected[qi]);
        }
    }
    return 0;
}
