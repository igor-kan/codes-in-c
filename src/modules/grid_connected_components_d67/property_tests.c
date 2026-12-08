#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(grid_connected_components_d67_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 71717171ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t rows = (int32_t)(state % 7ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    int32_t cols = (int32_t)(state % 7ULL);
    int32_t grid[36] = {0};
    for (size_t i = 0; i < (size_t)(rows * cols); ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        grid[i] = (int32_t)(state % 2ULL);
    }
    grid_connected_components_d67_result_t bfs = grid_connected_components_d67_run(grid, rows, cols);
    grid_connected_components_d67_result_t dsu = grid_connected_components_d67_dsu(grid, rows, cols);
    assert(bfs.count == dsu.count);
    assert(bfs.largest == dsu.largest);
    if (rows == 0 || cols == 0) {
        assert(bfs.count == 0 && bfs.largest == 0);
    } else {
        assert(bfs.largest <= rows * cols);
    }
}
    return 0;
}
