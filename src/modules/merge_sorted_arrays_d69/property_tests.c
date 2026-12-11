#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(merge_sorted_arrays_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 69050005ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t na = (size_t)(state % 16ULL);
    size_t nb = (size_t)(state % 16ULL);
    int32_t a[16];
    int32_t b[16];
    int32_t out[32];
    int32_t counts[201];
    memset(counts, 0, sizeof(counts));
    int32_t running = -50;
    for (size_t i = 0; i < na; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        running += (int32_t)(state % 4ULL);
        a[i] = running;
        counts[a[i] + 50]++;
    }
    running = -50;
    for (size_t i = 0; i < nb; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        running += (int32_t)(state % 4ULL);
        b[i] = running;
        counts[b[i] + 50]++;
    }
    merge_sorted_arrays_d69_report_t measured = merge_sorted_arrays_d69_merge(a, na, b, nb, out, 32);
    assert(measured.written == na + nb);
    assert(measured.ordered == 1);
    for (size_t i = 1; i < measured.written; ++i) assert(out[i - 1U] <= out[i]);
    for (size_t i = 0; i < measured.written; ++i) counts[out[i] + 50]--;
    for (size_t i = 0; i < 201U; ++i) assert(counts[i] == 0);
}
    return 0;
}
