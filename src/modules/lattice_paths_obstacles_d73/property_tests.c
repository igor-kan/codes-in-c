#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(lattice_paths_obstacles_d73_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 73016006ULL;
    for (int trial = 0; trial < 140; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint32_t rows = 1U + (uint32_t)(state % 8ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint32_t cols = 1U + (uint32_t)(state % 8ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t count = (size_t)(state % 9ULL);
        lattice_paths_obstacles_d73_cell_t obs[9];
        for (size_t i = 0U; i < count; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            obs[i].r = (uint32_t)(state % (uint64_t)rows);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            obs[i].c = (uint32_t)(state % (uint64_t)cols);
        }
        lattice_paths_obstacles_d73_report_t fast =
            lattice_paths_obstacles_d73_count(rows, cols, count > 0U ? obs : NULL, count);
        lattice_paths_obstacles_d73_report_t slow =
            lattice_paths_obstacles_d73_recursive(rows, cols, count > 0U ? obs : NULL, count);
        assert(fast.valid && slow.valid);
        assert(fast.rows == rows && fast.cols == cols);
        assert(fast.paths == slow.paths);
        assert(fast.paths < 1000000007ULL);
    }
    return 0;
}
