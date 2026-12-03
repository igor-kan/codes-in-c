#ifndef POINT_IN_POLYGON_RAY_C11_D65_INTERFACE_H
#define POINT_IN_POLYGON_RAY_C11_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

int point_in_polygon(const point_c11_d65_t* polygon, size_t count,
                     point_c11_d65_t probe);

point_in_polygon_ray_c11_d65_err_t point_in_polygon_ray_c11_d65_validate_len(size_t n);
uint64_t point_in_polygon_ray_c11_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t point_in_polygon_ray_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
point_in_polygon_ray_c11_d65_err_t point_in_polygon_ray_c11_d65_verify_guard(bool cond);

#endif /* POINT_IN_POLYGON_RAY_C11_D65_INTERFACE_H */
