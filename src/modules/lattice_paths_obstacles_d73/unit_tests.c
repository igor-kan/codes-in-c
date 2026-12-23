#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(lattice_paths_obstacles_d73_validate_len(1) == LATTICE_PATHS_OBSTACLES_D73_OK);
    lattice_paths_obstacles_d73_report_t r1 = lattice_paths_obstacles_d73_count(3U, 3U, NULL, 0U);
    assert(r1.valid && r1.paths == 6ULL && r1.rows == 3U && r1.cols == 3U);
    lattice_paths_obstacles_d73_cell_t one[1] = {{1U, 1U}};
    assert(lattice_paths_obstacles_d73_count(3U, 3U, one, 1U).paths == 2ULL);
    lattice_paths_obstacles_d73_cell_t start[1] = {{0U, 0U}};
    assert(lattice_paths_obstacles_d73_count(2U, 2U, start, 1U).paths == 0ULL);
    lattice_paths_obstacles_d73_cell_t end[1] = {{0U, 0U}};
    assert(lattice_paths_obstacles_d73_count(1U, 1U, end, 1U).paths == 0ULL);
    assert(lattice_paths_obstacles_d73_count(1U, 1U, NULL, 0U).paths == 1ULL);
    assert(lattice_paths_obstacles_d73_count(5U, 4U, NULL, 0U).paths == 35ULL);
    lattice_paths_obstacles_d73_cell_t badcell[1] = {{3U, 0U}};
    assert(!lattice_paths_obstacles_d73_count(3U, 3U, badcell, 1U).valid);
    assert(!lattice_paths_obstacles_d73_count(0U, 3U, NULL, 0U).valid);
    assert(!lattice_paths_obstacles_d73_count(3U, 3U, NULL, 1U).valid);
    lattice_paths_obstacles_d73_report_t ref = lattice_paths_obstacles_d73_recursive(3U, 3U, one, 1U);
    assert(ref.valid && ref.paths == 2ULL);
    assert(lattice_paths_obstacles_d73_verify_guard(true) == LATTICE_PATHS_OBSTACLES_D73_OK);
    return 0;
}
