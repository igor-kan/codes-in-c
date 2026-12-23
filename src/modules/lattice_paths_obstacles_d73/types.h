#ifndef LATTICE_PATHS_OBSTACLES_D73_TYPES_H
#define LATTICE_PATHS_OBSTACLES_D73_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LATTICE_PATHS_OBSTACLES_D73_LIMIT 64U

typedef struct {
    uint32_t r;
    uint32_t c;
} lattice_paths_obstacles_d73_cell_t;

typedef struct {
    uint64_t paths;
    uint32_t rows;
    uint32_t cols;
    int valid;
} lattice_paths_obstacles_d73_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} lattice_paths_obstacles_d73_meta_t;

#endif /* LATTICE_PATHS_OBSTACLES_D73_TYPES_H */
