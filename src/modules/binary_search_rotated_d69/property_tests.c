#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(binary_search_rotated_d69_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 69020002ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = 1U + (size_t)(state % 30ULL);
    int32_t sorted_values[30];
    for (size_t i = 0; i < n; ++i) {
        sorted_values[i] = (int32_t)(i * 3U + 1U);
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t pivot = (size_t)(state % n);
    int32_t rotated_values[30];
    for (size_t i = 0; i < n; ++i) {
        rotated_values[i] = sorted_values[(i + pivot) % n];
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t target = (int32_t)(state % 100ULL);
    binary_search_rotated_d69_result_t fast = binary_search_rotated_d69_search(rotated_values, n, target);
    size_t slow = binary_search_rotated_d69_linear(rotated_values, n, target);
    assert(fast.found == (slow < n));
    if (fast.found) assert(fast.index == slow);
}
    return 0;
}
