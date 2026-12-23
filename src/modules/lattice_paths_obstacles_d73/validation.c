#include "interface.h"

lattice_paths_obstacles_d73_err_t lattice_paths_obstacles_d73_validate_len(size_t n) {
    if (n == 0) {
        return LATTICE_PATHS_OBSTACLES_D73_ERR_INVALID;
    }
    return LATTICE_PATHS_OBSTACLES_D73_OK;
}
