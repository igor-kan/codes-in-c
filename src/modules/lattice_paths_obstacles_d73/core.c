#include "interface.h"
#include <math.h>
#include <string.h>

#define LATTICE_PATHS_OBSTACLES_D73_MOD 1000000007ULL

static int lattice_paths_obstacles_d73_mark(
    unsigned char blocked[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT],
    uint32_t rows,
    uint32_t cols,
    const lattice_paths_obstacles_d73_cell_t* obstacles,
    size_t obstacle_count) {
    memset(blocked, 0, sizeof(unsigned char) * LATTICE_PATHS_OBSTACLES_D73_LIMIT * LATTICE_PATHS_OBSTACLES_D73_LIMIT);
    if (obstacles == NULL && obstacle_count > 0U) return 0;
    for (size_t i = 0U; i < obstacle_count; ++i) {
        if (obstacles[i].r >= rows || obstacles[i].c >= cols) return 0;
        blocked[obstacles[i].r][obstacles[i].c] = 1U;
    }
    return 1;
}

lattice_paths_obstacles_d73_report_t lattice_paths_obstacles_d73_count(
    uint32_t rows,
    uint32_t cols,
    const lattice_paths_obstacles_d73_cell_t* obstacles,
    size_t obstacle_count) {
    lattice_paths_obstacles_d73_report_t report = {0ULL, rows, cols, 0};
    if (rows == 0U || cols == 0U) return report;
    if (rows > LATTICE_PATHS_OBSTACLES_D73_LIMIT || cols > LATTICE_PATHS_OBSTACLES_D73_LIMIT) return report;
    unsigned char blocked[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT];
    if (!lattice_paths_obstacles_d73_mark(blocked, rows, cols, obstacles, obstacle_count)) return report;
    report.valid = 1;
    if (blocked[0][0] != 0U || blocked[rows - 1U][cols - 1U] != 0U) {
        report.paths = 0ULL;
        return report;
    }
    uint64_t dp[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT];
    for (uint32_t r = 0U; r < rows; ++r) {
        for (uint32_t c = 0U; c < cols; ++c) {
            if (blocked[r][c] != 0U) {
                dp[r][c] = 0ULL;
            } else if (r == 0U && c == 0U) {
                dp[r][c] = 1ULL;
            } else {
                uint64_t value = 0ULL;
                if (r > 0U) value += dp[r - 1U][c];
                if (c > 0U) value += dp[r][c - 1U];
                dp[r][c] = value % LATTICE_PATHS_OBSTACLES_D73_MOD;
            }
        }
    }
    report.paths = dp[rows - 1U][cols - 1U];
    return report;
}

static uint64_t lattice_paths_obstacles_d73_rec(
    uint32_t r,
    uint32_t c,
    uint32_t rows,
    uint32_t cols,
    const unsigned char blocked[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT],
    uint64_t memo[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT],
    unsigned char seen[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT]) {
    if (blocked[r][c] != 0U) return 0ULL;
    if (seen[r][c] != 0U) return memo[r][c];
    uint64_t value = 0ULL;
    if (r + 1U == rows && c + 1U == cols) {
        value = 1ULL;
    } else {
        if (r + 1U < rows) value += lattice_paths_obstacles_d73_rec(r + 1U, c, rows, cols, blocked, memo, seen);
        if (c + 1U < cols) value += lattice_paths_obstacles_d73_rec(r, c + 1U, rows, cols, blocked, memo, seen);
        value %= LATTICE_PATHS_OBSTACLES_D73_MOD;
    }
    seen[r][c] = 1U;
    memo[r][c] = value;
    return value;
}

lattice_paths_obstacles_d73_report_t lattice_paths_obstacles_d73_recursive(
    uint32_t rows,
    uint32_t cols,
    const lattice_paths_obstacles_d73_cell_t* obstacles,
    size_t obstacle_count) {
    lattice_paths_obstacles_d73_report_t report = {0ULL, rows, cols, 0};
    if (rows == 0U || cols == 0U) return report;
    if (rows > LATTICE_PATHS_OBSTACLES_D73_LIMIT || cols > LATTICE_PATHS_OBSTACLES_D73_LIMIT) return report;
    unsigned char blocked[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT];
    if (!lattice_paths_obstacles_d73_mark(blocked, rows, cols, obstacles, obstacle_count)) return report;
    uint64_t memo[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT];
    unsigned char seen[LATTICE_PATHS_OBSTACLES_D73_LIMIT][LATTICE_PATHS_OBSTACLES_D73_LIMIT];
    memset(memo, 0, sizeof(memo));
    memset(seen, 0, sizeof(seen));
    report.valid = 1;
    report.paths = lattice_paths_obstacles_d73_rec(0U, 0U, rows, cols, blocked, memo, seen);
    return report;
}
