#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(point_in_polygon_ray_c11_d65_validate_len(1) == POINT_IN_POLYGON_RAY_C11_D65_OK);
    const point_c11_d65_t square[4] = {{0, 0}, {4, 0}, {4, 4}, {0, 4}};
const point_c11_d65_t center = {2, 2};
assert(point_in_polygon(square, 4, center) == 1);
const point_c11_d65_t outside = {5, 5};
assert(point_in_polygon(square, 4, outside) == 0);
const point_c11_d65_t edge = {0, 2};
assert(point_in_polygon(square, 4, edge) == 2);
const point_c11_d65_t corner = {0, 0};
assert(point_in_polygon(square, 4, corner) == 2);
const point_c11_d65_t clockwise[4] = {{0, 0}, {0, 4}, {4, 4}, {4, 0}};
assert(point_in_polygon(clockwise, 4, center) == 1);
assert(point_in_polygon(clockwise, 4, outside) == 0);
const point_c11_d65_t triangle[3] = {{0, 0}, {4, 0}, {0, 4}};
const point_c11_d65_t tri_inside = {1, 1};
assert(point_in_polygon(triangle, 3, tri_inside) == 1);
const point_c11_d65_t tri_edge = {2, 0};
assert(point_in_polygon(triangle, 3, tri_edge) == 2);
const point_c11_d65_t tri_out = {3, 3};
assert(point_in_polygon(triangle, 3, tri_out) == 0);
assert(point_in_polygon(triangle, 2, tri_inside) == 0);
assert(point_in_polygon(NULL, 4, center) == 0);
    assert(point_in_polygon_ray_c11_d65_verify_guard(true) == POINT_IN_POLYGON_RAY_C11_D65_OK);
    return 0;
}
