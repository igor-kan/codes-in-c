#include "interface.h"

lattice_paths_obstacles_d73_err_t lattice_paths_obstacles_d73_verify_guard(bool cond) {
    if (!cond) {
        return LATTICE_PATHS_OBSTACLES_D73_ERR_INVARIANT;
    }
    return LATTICE_PATHS_OBSTACLES_D73_OK;
}
