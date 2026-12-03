#ifndef POINT_IN_POLYGON_RAY_C11_D65_TYPES_H
#define POINT_IN_POLYGON_RAY_C11_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t x;
    int64_t y;
} point_c11_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} point_in_polygon_ray_c11_d65_meta_t;

#endif /* POINT_IN_POLYGON_RAY_C11_D65_TYPES_H */
