#ifndef LATTICE_PATHS_OBSTACLES_D73_INTERFACE_H
#define LATTICE_PATHS_OBSTACLES_D73_INTERFACE_H

#include "types.h"
#include "errors.h"

lattice_paths_obstacles_d73_report_t lattice_paths_obstacles_d73_count(
    uint32_t rows,
    uint32_t cols,
    const lattice_paths_obstacles_d73_cell_t* obstacles,
    size_t obstacle_count);
lattice_paths_obstacles_d73_report_t lattice_paths_obstacles_d73_recursive(
    uint32_t rows,
    uint32_t cols,
    const lattice_paths_obstacles_d73_cell_t* obstacles,
    size_t obstacle_count);

lattice_paths_obstacles_d73_err_t lattice_paths_obstacles_d73_validate_len(size_t n);
uint64_t lattice_paths_obstacles_d73_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t lattice_paths_obstacles_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
lattice_paths_obstacles_d73_err_t lattice_paths_obstacles_d73_verify_guard(bool cond);

#endif /* LATTICE_PATHS_OBSTACLES_D73_INTERFACE_H */
