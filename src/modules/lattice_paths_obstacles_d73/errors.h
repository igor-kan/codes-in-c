#ifndef LATTICE_PATHS_OBSTACLES_D73_ERRORS_H
#define LATTICE_PATHS_OBSTACLES_D73_ERRORS_H

typedef enum lattice_paths_obstacles_d73_err {
    LATTICE_PATHS_OBSTACLES_D73_OK = 0,
    LATTICE_PATHS_OBSTACLES_D73_ERR_NULL = -1,
    LATTICE_PATHS_OBSTACLES_D73_ERR_BOUNDS = -2,
    LATTICE_PATHS_OBSTACLES_D73_ERR_INVALID = -3,
    LATTICE_PATHS_OBSTACLES_D73_ERR_OVERFLOW = -4,
    LATTICE_PATHS_OBSTACLES_D73_ERR_INVARIANT = -5
} lattice_paths_obstacles_d73_err_t;



static inline const char* lattice_paths_obstacles_d73_err_str(lattice_paths_obstacles_d73_err_t err) {
    switch (err) {
        case LATTICE_PATHS_OBSTACLES_D73_OK: return "ok";
        case LATTICE_PATHS_OBSTACLES_D73_ERR_NULL: return "null pointer supplied";
        case LATTICE_PATHS_OBSTACLES_D73_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LATTICE_PATHS_OBSTACLES_D73_ERR_INVALID: return "domain precondition violated";
        case LATTICE_PATHS_OBSTACLES_D73_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LATTICE_PATHS_OBSTACLES_D73_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LATTICE_PATHS_OBSTACLES_D73_ERRORS_H */
