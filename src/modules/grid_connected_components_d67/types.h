#ifndef GRID_CONNECTED_COMPONENTS_D67_TYPES_H
#define GRID_CONNECTED_COMPONENTS_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t count;
    int32_t largest;
} grid_connected_components_d67_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} grid_connected_components_d67_meta_t;

#endif /* GRID_CONNECTED_COMPONENTS_D67_TYPES_H */
