#include "interface.h"

point_in_polygon_ray_c11_d65_err_t point_in_polygon_ray_c11_d65_verify_guard(bool cond) {
    if (!cond) {
        return POINT_IN_POLYGON_RAY_C11_D65_ERR_INVARIANT;
    }
    return POINT_IN_POLYGON_RAY_C11_D65_OK;
}
